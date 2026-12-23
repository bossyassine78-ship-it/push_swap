/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yhayyani <yhayyani@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 15:41:31 by yhayyani         #+#    #+#              */
/*   Updated: 2026/12/23 15:41:31 by yhayyani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min_position(t_stack *stack)
{
	t_node	*node;
	int		min_index;
	int		min;
	int		i;

	node = stack->head;
	min_index = node->index;
	min = 0;
	i = 0;
	while (i < stack->size)
	{
		if (node->index < min_index)
		{
			min_index = node->index;
			min = i;
		}
		node = node->next;
		i++;
	}
	return (min);
}

static void	move_min_to_top(t_data *data)
{
	int	min;

	min = find_min_position(&data->a);
	if (min <= data->a.size / 2)
	{
		while (min > 0)
		{
			ra(data);
			min--;
		}
	}
	else
	{
		min = data->a.size - min;
		while (min > 0)
		{
			rra(data);
			min--;
		}
	}
}

void	simple(t_data *data)
{
	while (!is_sorted(&data->a))
	{
		move_min_to_top(data);
		pb(data);
	}
	while (data->b.size > 0)
		pa(data);
}
