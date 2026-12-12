# fractol

> Fractal explorer in C with MiniLibX — Mandelbrot and Julia sets with zoom. 1337/42 project.

![42](https://img.shields.io/badge/1337-42%20Network-00babc?style=flat-square) ![Language](https://img.shields.io/badge/language-C-blue?style=flat-square) ![Mark](https://img.shields.io/badge/mark-100%2F100-success?style=flat-square)

## About

An interactive fractal renderer built with **MiniLibX**. It draws the **Mandelbrot** and **Julia** sets pixel by pixel and lets you explore them.

## Features

- Mandelbrot set
- Julia set with custom parameters from the command line
- Mouse-wheel zoom
- Argument validation with usage messages
- Clean window close and memory cleanup

## How it works

Each pixel is mapped to a point of the complex plane. The program iterates `z = z² + c` up to a maximum number of iterations:

- **Mandelbrot:** `z` starts at 0 and `c` is the pixel.
- **Julia:** `z` is the pixel and `c` is the constant from the command line.

If `|z|` stays under 2 the point is in the set; otherwise its color depends on how fast it escaped. Zooming rescales the plane around the mouse and redraws.

## Build & run

```bash
make
./fractol mandelbrot
./fractol julia -0.8 0.156
```

## Author

**Youssef Talai** — [`ytalai`](https://profile.intra.42.fr/users/ytalai) at 1337 Khouribga
