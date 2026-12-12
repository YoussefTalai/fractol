/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw_julia.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:14:43 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:14:43 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	julia_iterating(double z_real, double z_imag, double r, double im)
{
	int		i;
	double	x;
	double	y;
	double	tmp;

	x = z_real;
	y = z_imag;
	i = 0;
	while (((x * x) + (y * y) <= 4) && i < ITR)
	{
		tmp = (x * x) - (y * y) + r;
		y = 2 * x * y + im;
		x = tmp;
		i++;
	}
	return (i);
}

void	draw_julia(t_data *data, double j_x, double j_y)
{
	int		x;
	int		y;
	int		color;
	double	z_real;
	double	z_imag;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			z_real = scale(x, 2.0, -2.0, WIDTH) * data->zoom;
			z_imag = scale(y, -2.0, 2.0, HEIGHT) * data->zoom;
			if (julia_iterating(z_real, z_imag, j_x, j_y) == ITR)
				color = 0;
			else
				color = coloring(julia_iterating(z_real, z_imag, j_x, j_y));
			((unsigned int *)data->adress)[y * WIDTH + x] = color;
			x++;
		}
		y++;
	}
}
