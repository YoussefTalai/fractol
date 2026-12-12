/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:17:38 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:17:38 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	handle_exit(int keycode, t_data *data)
{
	if (keycode == 65307)
	{
		clean(data);
		exit(0);
	}
	return (0);
}

int	handle_cross(t_data *data)
{
	clean(data);
	exit(0);
	return (0);
}

void	setup_hooks(t_data *data)
{
	mlx_hook(data->window, 17, 0, handle_cross, data);
	mlx_key_hook(data->window, handle_exit, data);
}

void	draw(t_data *data, int set)
{
	if (set == 1)
		draw_mandelbrot(data);
	else if (set == 2)
		draw_julia(data, data->x, data->y);
}

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	else
		return (0);
}
