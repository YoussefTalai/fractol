/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:03:20 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:03:20 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# define WIDTH	600
# define HEIGHT	600
# define ITR  100
# include "minilibx-linux/mlx.h"
# include <unistd.h>
# include <stdlib.h>

typedef struct s_data
{
	void	*mlx;
	void	*window;
	void	*image;
	int		wich_set;
	double	x;
	double	y;
	char	*adress;
	int		bit_pp;
	int		line;
	int		end;
	double	zoom;
}		t_data;

int				mouse(int scroll, int x, int y, t_data *data);
int				checker(int ac, char **av, t_data *data);
int				ft_strcmp(char *srt, char *str);
unsigned int	coloring(int i);
int				ft_isdigit(int c);
double			ft_atod(char *str);
double			scale(int pixel, double max, double min, int size);
void			setup_hooks(t_data *data);
void			clean(t_data *data);
void			clean_img(t_data *data);
void			clean_w(t_data *data);
void			draw_mandelbrot(t_data *data);
void			draw_julia(t_data *data, double j_x, double j_y);
void			draw(t_data *data, int set);

#endif