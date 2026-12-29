/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:08:05 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 19:17:27 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	atoi_result(char const *nptr, int sign, int *number)
{
	size_t			i;
	unsigned int	limit;
	long			total;

	limit = 2147483647U + (sign == -1);
	i = 0;
	total = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if ((unsigned int)total > (limit - (nptr[i] - '0')) / 10)
			return (0);
		total = total * 10 + (nptr[i] - '0');
		i++;
	}
	if (!nptr[i])
	{
		*number = total * sign;
		return (1);
	}
	return (0);
}

static int	atoi_main(const char *nptr, int *number)
{
	size_t	i;
	int		sign;

	i = 0;
	sign = 1;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -sign;
		i++;
	}
	if (!nptr[i])
		return (0);
	return (atoi_result(&nptr[i], sign, number));
}

static int	*atoi_stack(int count, char **argv)
{
	int	*store;
	int	i;

	i = 0;
	store = malloc((count) * sizeof(int));
	if (!store)
		return (NULL);
	while (i < count)
	{
		if (!(atoi_main(argv[i], &store[i])))
		{
			free(store);
			return (NULL);
		}
		i++;
	}
	return (store);
}

int	*parse_input(char **argv, t_config *config, int *count)
{
	char	**args;
	int		*stack_a;
	int		start;

	start = parse_flags(argv, config);
	if (!start)
		return (NULL);
	args = normalize_args(&argv[start], count);
	if (!args)
		return (NULL);
	stack_a = atoi_stack(*count, args);
	free_args(args);
	return (stack_a);
}
