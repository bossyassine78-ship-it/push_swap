/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   disorder.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/21 14:54:55 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/23 14:31:39 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static long	count_inversions(int *value, int count)
{
	int		i;
	int		j;
	long	mistakes;

	i = 0;
	mistakes = 0;
	while (i < count - 1)
	{
		j = i + 1;
		while (j < count)
		{
			if (value[i] > value[j])
				mistakes++;
			j++;
		}
		i++;
	}
	return (mistakes);
}

double	compute_disorder(int *value, int count)
{
	long	mistakes;
	long	comparison;

	if (count < 2)
		return (0.0);
	mistakes = count_inversions(value, count);
	comparison = (long) count * (count - 1) / 2;
	return ((double) mistakes / comparison);
}
