/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhayyani <yhayyani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 15:36:38 by yhayyani          #+#    #+#             */
/*   Updated: 2026/12/23 15:36:38 by yhayyani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_max_position(t_stack *stack, int count, int offset)
{
	t_node	*node;
	int		max_index;
	int		max;
	int		i;

	node = stack->head;
	while (offset-- > 0)
		node = node->prev;
	max_index = node->index;
	max = 0;
	i = 0;
	while (i < count)
	{
		if (max_index < node->index)
		{
			max_index = node->index;
			max = i;
		}
		node = node->next;
		i++;
	}
	return (max);
}

static void	pull_bucket(t_data *data, int count)
{
	int	offset;
	int	target;

	offset = 0;
	while (count > 0)
	{
		target = find_max_position(&data->b, count, offset);
		while (offset < target)
		{
			rb(data);
			offset++;
		}
		while (offset > target)
		{
			rrb(data);
			offset--;
		}
		pa(data);
		count--;
	}
}

void	pull_all_buckets(t_data *data, int bucket_size)
{
	int	count;

	while (data->b.size > 0)
	{
		count = data->b.size % bucket_size;
		if (count == 0)
			count = bucket_size;
		pull_bucket(data, count);
	}
}
