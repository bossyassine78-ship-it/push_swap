/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 15:41:31 by yhayyani          #+#    #+#             */
/*   Updated: 2026/12/23 20:56:00 by yael-hil         ###   ########.fr       */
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

	min = find_min_position(&data->a);//1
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

static void	sort_three(t_data *data)
{
	t_node	*top;

	top = data->a.head;
	if (top->index > top->next->index
		&& top->index > top->prev->index)
		ra(data);
	else if (top->next->index > top->prev->index)
		rra(data);
	top = data->a.head;
	if (top->index > top->next->index)
		sa(data);
}

void	sort_small(t_data *data)
{
	while (data->a.size > 3)
	{
		move_min_to_top(data);
		pb(data);
	}
	if (data->a.size == 3)
		sort_three(data);
	else if (data->a.size == 2 && !is_sorted(&data->a))
		sa(data);
	while (data->b.size > 0)
		pa(data);
}