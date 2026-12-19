/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:08:18 by username          #+#    #+#             */
/*   Updated: 2026/12/19 15:33:25 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*parse_input(char **argv, t_config *config, int *count)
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

static int	validate_numbers(int *stack, int count)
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

static void	init_data(t_data *data)
{
	int	i;

	i = 0;
	data->a.head = NULL;
	data->a.size = 0;
	data->b.head = NULL;
	data->b.size = 0;
	data->config.strategy = 0;
	data->config.bench = 0;
	while (i < 11)
	{
		data->count[i] = 0;
		i++;
	}
}

static void	print_errors(int *value)
{
	free(*value);
	write(2, "Error\n", 6);
}

int	main(int argc, char **argv)
{
	int		*value;
	int		count;
	t_data	data;

	init_data(&data);
	if (argc == 1)
		return (0);
	value = parse_input(argv, &data.config, &count);
	if (!value)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!validate_numbers(value, count))
	{
		print_errors(value);
		return (1);
	}
	if (!build_stack(&data.a, value, count))
	{
		print_errors(value);
		return (1);
	}
	free(value);
	free_stack(&data.a);
}
