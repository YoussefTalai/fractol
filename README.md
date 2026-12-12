<h1 align="center">🌀 fract-ol</h1>

<p align="center">
  <img src="https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white">
  <img src="https://img.shields.io/badge/MiniLibX-Linux-000000?style=for-the-badge">
  <img src="https://img.shields.io/badge/Complex_numbers-math-purple?style=for-the-badge">
  <img src="https://img.shields.io/badge/42_mark-100%2F100-success?style=for-the-badge">
</p>

<p align="center">
A fractal explorer in C that renders the <b>Mandelbrot</b> and <b>Julia</b> sets pixel by pixel with MiniLibX, with mouse-wheel zoom.
</p>

---

## 📑 Table of contents

- [Overview](#-overview)
- [Usage](#-usage)
- [Controls](#-controls)
- [The math](#-the-math)
- [How the program works](#-how-the-program-works)
- [Project structure](#-project-structure)
- [Getting started](#-getting-started)
- [What I learned](#-what-i-learned)

---

## 🔎 Overview

| Feature | Detail |
|:--|:--|
| Fractals | Mandelbrot and Julia |
| Window | 600 × 600 pixels |
| Precision | 100 iterations per pixel (`ITR`) |
| Julia parameters | Real and imaginary part of `c` given on the command line, between −2 and 2 |
| Zoom | Mouse wheel — the view range is scaled by ×1.2 or ×0.8 |
| Colors | A 16-color palette, chosen by how many iterations a pixel took to escape |
| Exit | `ESC` or the window cross, with all MLX resources freed |

---

## 🖥️ Usage

```bash
./fractol mandelbrot
./fractol julia <real> <imaginary>
```

Examples:

```bash
./fractol julia -0.8 0.156
./fractol julia 0.285 0.01
./fractol julia -0.4 0.6
```

Wrong arguments print a usage message:

```
Usage: ./fractol mandelbrot
Or: ./fractol julia <number between -2 and 2>
```

---

## 🎮 Controls

| Input | Action |
|:--|:--|
| Mouse wheel | Zoom in / out (view range ×0.8 or ×1.2) |
| `ESC` | Quit |
| Window ❌ | Quit |

The zoom is applied every 6 wheel ticks to keep redraws smooth. It zooms around the center of the view.

---

## 🧮 The math

Every pixel `(x, y)` is mapped to a complex number with `scale()`, from the pixel range `[0, 600]` to the plane range `[-2, 2]`, then multiplied by the zoom factor.

Then the program iterates:

```
z(n+1) = z(n)² + c
```

| Set | Start value `z0` | Constant `c` |
|:--|:--|:--|
| **Mandelbrot** | `0` | the pixel |
| **Julia** | the pixel | fixed, from the command line |

- If `|z|` stays ≤ 2 for all 100 iterations, the point is **inside** the set (drawn in the base color).
- Otherwise it **escapes**, and `coloring(i)` picks a color from the iteration `i` where it escaped — this gives the glowing borders.

Squaring a complex number `z = a + bi`:

```
z² = (a² − b²) + (2ab)i
```

---

## ⚙️ How the program works

1. **Parse arguments** (`checker`, `tools.c`) — accepts `mandelbrot`, or `julia` followed by two valid decimal numbers (`ft_atod`).
2. **Init MiniLibX** (`main.c`) — create the window and an image buffer.
3. **Draw** (`draw_mandelbrot.c`, `draw_julia.c`) — loop over all pixels, iterate, write the color directly into the image memory, then put the image to the window.
4. **Hooks** (`tools3.c`, `tools2.c`) — mouse wheel → change zoom and redraw; `ESC` / cross → `clean()` and exit.

---

## 📂 Project structure

```
fractol/
├── Makefile
├── fractol.h          # t_data (mlx, window, image, zoom, julia c), constants, prototypes
├── main.c             # entry point
├── tools.c            # argument parsing and usage messages
├── tools2.c           # mouse zoom, ft_atod
├── tools3.c           # key / close hooks, draw dispatcher
├── draw_mandelbrot.c  # Mandelbrot renderer, scale(), coloring()
├── draw_julia.c       # Julia renderer
└── clean.c            # free image, window and display
```

---

## 🚀 Getting started

Requires the Linux MiniLibX in `minilibx-linux/` and the X11 development libraries.

```bash
git clone git@github.com:YoussefTalai/fractol.git
cd fractol
git clone https://github.com/42Paris/minilibx-linux.git
make
./fractol mandelbrot
```

---

## 💡 What I learned

- Complex numbers and iterative functions
- Mapping between screen coordinates and a mathematical plane
- Writing pixels directly into an image buffer (fast rendering)
- Event hooks (keyboard, mouse, window close) with MiniLibX
- Parsing floating-point numbers by hand

---

## 👤 Author

**Youssef Talai** — [`ytalai`](https://profile.intra.42.fr/users/ytalai) · 1337 Khouribga
