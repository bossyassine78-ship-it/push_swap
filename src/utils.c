/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:48:00 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/24 18:48:00 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	print_errors(int *value)
{
	free(value);
	write(2, "Error\n", 6);
	return (1);
}

void	init_data(t_data *data)
{
	int	i;

	i = 0;
	data->a.head = NULL;
	data->a.size = 0;
	data->b.head = NULL;
	data->b.size = 0;
	data->config.strategy = 0;
	data->config.bench = 0;
	while (i < 11)
	{
		data->count[i] = 0;
		i++;
	}
}
