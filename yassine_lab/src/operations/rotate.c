/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 17:33:59 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/21 14:57:47 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static	void rotate(t_stack *stack)
{
	if (stack->size < 2)
		return ;
	stack->head = stack->head->next;
}

void	ra(t_data *data)
{
	rotate(&data->a);
}

void	rb(t_data *data)
{
	rotate(&data->b);
}

void	rr(t_data *data)
{
	rotate(&data->a);
	rotate(&data->b);
}
