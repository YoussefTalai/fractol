/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ytalai <ytalai@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025-03-28 10:15:50 by ytalai            #+#    #+#             */
/*   Updated: 2025-03-28 10:15:50 by ytalai           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	main(int ac, char **av)
{
	t_data	data;

	if (!(checker(ac, av, &data) == 1))
		return (1);
	data.mlx = mlx_init();
	if (!data.mlx)
		return (1);
	data.window = mlx_new_window(data.mlx, WIDTH, HEIGHT, "Fractol");
	if (!data.window)
		return (clean_w(&data), 1);
	data.image = mlx_new_image(data.mlx, WIDTH, HEIGHT);
	if (!data.image)
		return (clean_img(&data), 1);
	data.adress = mlx_get_data_addr(data.image, &data.bit_pp,
			&data.line, &data.end);
	if (!data.adress)
		return (clean(&data), 1);
	data.zoom = 1;
	draw(&data, data.wich_set);
	mlx_put_image_to_window(data.mlx, data.window, data.image, 0, 0);
	mlx_mouse_hook(data.window, mouse, &data);
	setup_hooks(&data);
	mlx_loop(data.mlx);
	return (0);
}
