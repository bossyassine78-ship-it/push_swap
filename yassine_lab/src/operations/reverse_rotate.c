/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 14:53:18 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/21 21:59:12 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void reverse_rotate(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->head = stack->head->prev;
}

void	rra(t_data *data)
{
	reverse_rotate(&data->a);
}

void	rrb(t_data *data)
{
	reverse_rotate(&data->b);
}

void	rrr(t_data *data)
{
	reverse_rotate(&data->a);
	reverse_rotate(&data->b);
}