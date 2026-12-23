/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   validate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:08:15 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 19:18:09 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_duplicate(int *stack, int number, int index, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (i != index && stack[i] == number)
			return (0);
		i++;
	}
	return (1);
}
int	validate_numbers(int *stack, int count)
{
	int	i;

	i = 0;
	while (i < count)
	{
		if (!is_duplicate(stack, stack[i], i, count))
			return (0);
		i++;
	}
	return (1);
}
