/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 17:04:41 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 17:04:41 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mouse(int scroll, int x, int y, t_data *data)
{
	static int	scroll_count;
	double		zoom_factor;

	(void)x;
	(void)y;
	if (scroll == 4 || scroll == 5)
	{
		scroll_count++;
		if (scroll_count == 6)
		{
			if (scroll == 4)
				zoom_factor = 1.2;
			else
				zoom_factor = 0.8;
			data->zoom *= zoom_factor;
			scroll_count = 0;
			if (data->wich_set == 1)
				draw(data, 1);
			else if (data->wich_set == 2)
				draw(data, 2);
			mlx_put_image_to_window(data->mlx, data->window, data->image, 0, 0);
		}
	}
	return (0);
}

void	help(double *result, double *fraction, double *divisor, int *sign)
{
	*result = 0;
	*fraction = 0;
	*divisor = 1;
	*sign = 1;
}

double	ft_atod(char *str)
{
	double	result;
	double	fraction;
	double	divisor;
	int		sign;

	help(&result, &fraction, &divisor, &sign);
	while (*str == ' ' || (*str >= 9 && *str <= 13))
		str++;
	if (*str == '-' || *str == '+')
	{
		if (*(str++) == '-')
			sign = -1;
	}
	while (*str >= '0' && *str <= '9')
		result = result * 10 + (*(str++) - '0');
	if (*(str++) == '.')
	{
		while (*str >= '0' && *str <= '9')
		{
			fraction = fraction * 10 + (*(str++) - '0');
			divisor *= 10;
		}
	}
	result += fraction / divisor;
	return (result * sign);
}

unsigned int	coloring(int i)
{
	unsigned int	colors[16];

	colors[0] = 0xFF200000;
	colors[1] = 0xFF3D0700;
	colors[2] = 0xFF5B0E00;
	colors[3] = 0xFF8B2D00;
	colors[4] = 0xFFB74D00;
	colors[5] = 0xFFDC7A00;
	colors[6] = 0xFFFBA100;
	colors[7] = 0xFFFFC400;
	colors[8] = 0xFFFFD900;
	colors[9] = 0xFFFFF000;
	colors[10] = 0xFFC4FF00;
	colors[11] = 0xFF92FF00;
	colors[12] = 0xFF4DFF00;
	colors[13] = 0xFF00FF47;
	colors[14] = 0xFF00D859;
	colors[15] = 0xFF009B5B;
	return (colors[i % 16]);
}
