/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   counter.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 14:54:55 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/21 14:54:56 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"


double	compute_disorder(t_stack *stack)
{
	t_node	*current;
	t_node	*compare;
	int		i;
	int		j;
	long	mistakes;

	if (stack->size < 2)
		return (0.0);
	current = stack->head;
	mistakes = 0;
	i = 0;
	while (i < stack->size - 1)
	{
		compare = current->next;
		j = i + 1;
		while (j < stack->size)
		{
			if (current->value > compare->value)
				mistakes++;
			compare = compare->next;
			j++;
		}
		current = current->next;
		i++;
	}
	return (2.0 * mistakes / stack->size / (stack->size - 1));
}