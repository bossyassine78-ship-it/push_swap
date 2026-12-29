/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yhayyani <yhayyani@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:48:00 by yhayyani          #+#    #+#             */
/*   Updated: 2026/12/24 18:48:00 by yhayyani         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_min(t_data *data)
{
	move_min_to_top(data);
	pb(data);
}

static void	sort_three(t_data *data)
{
	t_node	*top;

	top = data->a.head;
	if (data->a.size == 3)
	{
		if (top->index > top->next->index && top->index > top->prev->index)
			ra(data);
		else if (top->next->index > top->index
			&& top->next->index > top->prev->index)
			rra(data);
	}
	if (data->a.head->index > data->a.head->next->index)
		sa(data);
}

static void	sort_small(t_data *data)
{
	while (data->a.size > 3 && !is_sorted(&data->a))
		push_min(data);
	if (!is_sorted(&data->a))
		sort_three(data);
	while (data->b.size > 0)
		pa(data);
}

void	run_sort(t_data *data)
{
	int	strategy;

	if (is_sorted(&data->a))
		return ;
	strategy = data->config.strategy;
	if (strategy == ADAPTIVE && data->a.size <= 5)
		sort_small(data);
	else if (strategy == SIMPLE || (strategy == ADAPTIVE && data->disorder < 0.2
			&& data->a.size <= 100))
		simple(data);
	else if (strategy == MEDIUM || (strategy == ADAPTIVE
			&& data->disorder < 0.5))
		meduim(data);
	else
		complex(data);
}
