/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tools.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:17:18 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:17:18 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	ft_strcmp(char *srt, char *str)
{
	int	i;

	i = 0;
	while (str[i] && srt[i] && str[i] == srt[i])
		i++;
	return (str[i] - srt[i]);
}

static	int	is_valid_double(char *str)
{
	double	num;

	num = ft_atod(str);
	if (num < -2.0 || num > 2.0)
		return (0);
	return (1);
}

int	ft_isdouble(char *str)
{
	int	has_dot;

	has_dot = 0;
	while (*str == ' ' || *str == '\t')
		str++;
	if (!*str || ((*str == '-' || *str == '+') && !ft_isdigit(*(str + 1))))
		return (0);
	if (*str == '-' || *str == '+')
		str++;
	while (*str)
	{
		if (*str == '.')
		{
			if (has_dot || !ft_isdigit(*(str + 1)))
				return (0);
			has_dot = 1;
		}
		else if (!ft_isdigit(*str))
			return (0);
		str++;
	}
	return (1);
}

static	int	parse_julia(char **av, t_data *data)
{
	if (ft_strcmp(av[1], "julia") == 0 && is_valid_double(av[2]) \
		&& is_valid_double(av[3]) && ft_isdouble(av[2]) && ft_isdouble(av[3]))
	{
		data->wich_set = 2;
		data->x = ft_atod(av[2]);
		data->y = ft_atod(av[3]);
		return (1);
	}
	else
	{
		write(2, "Usage: ./fractol julia <number between -2 and 2>\n", 49);
		write(2, "Exemple: ./fractol julia -0.8 0.156\n", 36);
		exit(1);
	}
}

int	checker(int ac, char **av, t_data *data)
{
	if (ac == 2)
	{
		if (ft_strcmp(av[1], "mandelbrot") == 0)
		{
			data->wich_set = 1;
			return (1);
		}
		else
		{
			write(2, "Error: Invalid command.\n", 24);
			write(2, "Usage: ./fractol mandelbrot\n", 29);
			write(2, "Or: ./fractol julia <number between -2 and 2>\n", 47);
			exit(1);
		}
	}
	else if (ac == 4)
		return (parse_julia(av, data), 1);
	else
	{
		write(2, "Error: Invalid set this is the set we have.\n", 44);
		write(2, "./fractol mandelbrot\n", 21);
		write(2, "./fractol julia <number between -2 and 2>\n", 42);
		exit(1);
	}
	return (0);
}
