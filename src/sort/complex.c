/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complex.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yhayyani <yhayyani@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 15:41:35 by yhayyani         #+#    #+#              */
/*   Updated: 2026/12/23 15:55:56 by yhayyani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int max_index)
{
	int	bits;

	bits = 0;
	while (max_index > 0)
	{
		max_index = max_index / 2;
		bits++;
	}
	return (bits);
}

static int	get_bit(int index, int bit_position)
{
	return ((index >> bit_position) & 1);
}

static void	return_to_a(t_data *data)
{
	while (data->b.size > 0)
	{
		pa(data);
	}
}

static void	radix_pass(t_data *data, int bit_position)
{
	int	size;
	int	i;
	int	current_index;
	int	bit_value;

	size = data->a.size;
	i = 0;
	while (i < size)
	{
		current_index = data->a.head->index;
		bit_value = get_bit(current_index, bit_position);
		if (bit_value == 0)
			pb(data);
		else
			ra(data);
		i++;
	}
	return_to_a(data);
}

void	complex(t_data *data)
{
	int	max_index;
	int	total_bits;
	int	bit_position;

	max_index = data->a.size - 1;
	total_bits = count_bits(max_index);
	bit_position = 0;
	while (bit_position < total_bits)
	{
		if (is_sorted(&data->a))
			return ;
		radix_pass(data, bit_position);
		bit_position++;
	}
}
