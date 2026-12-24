/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:08:05 by yael-hil          #+#    #+#             */
/*   Updated: 2026/12/23 21:23:12 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	atoi_result(char const *nptr, int sign, int *number)
{
	size_t			i;
	unsigned int	limit;
	long			total;

	limit = (unsigned int) - 1 / 2 + (sign == -1);
	i = 0;
	total = 0;
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		if ((unsigned int) total > (limit - (nptr[i] - '0')) / 10)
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

int	atoi_main(const char *nptr, int *number)
{
	size_t	i;
	int		sign;

	i = 0;
	sign = 1;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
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

int	*atoi_stack(int argc, char **argv)
{
	int	*store;
	int	i;

	i = 0;
	store = malloc((argc) * sizeof(int));
	if (!store)
		return (NULL);
	while (i < argc)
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

	start = parse_flags(argv, config);//3
	if (!start)
		return (NULL);
	args = normalize_args(&argv[start], count);
	if (!args)
		return (NULL);
	stack_a = atoi_stack(*count, args);
	free_args(args);
	return (stack_a);
}