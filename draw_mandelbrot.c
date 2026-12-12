/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_mandelbrot.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:13:52 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:13:52 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mandelbrot_iterating(double real, double imag)
{
	int		i;
	double	x;
	double	y;
	double	tmp;

	x = real;
	y = imag;
	i = 0;
	while (((x * x) + (y * y) <= 4) && i < ITR)
	{
		tmp = (x * x) - (y * y) + real;
		y = 2 * x * y + imag;
		x = tmp;
		i++;
	}
	return (i);
}

double	scale(int pixel, double max, double min, int size)
{
	return (min + (((max - min) * pixel) / size));
}

void	draw_mandelbrot(t_data *data)
{
	int		x;
	int		y;
	int		color;
	double	real;
	double	imag;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			real = scale(x, 1.0, -2.0, WIDTH) * data->zoom;
			imag = scale(y, 1.5, -1.5, HEIGHT) * data->zoom;
			if (mandelbrot_iterating(real, imag) == ITR)
				color = 0;
			else
				color = coloring(mandelbrot_iterating(real, imag));
			((unsigned int *)data->adress)[y * WIDTH + x] = color;
			x++;
		}
		y++;
	}
}
