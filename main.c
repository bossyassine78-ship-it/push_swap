/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 16:08:18 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/17 16:31:55 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	*parse_input(char **argv, t_config *config, int *count)
{
	char	**args;
	int		*stack_a;
	int 	start;

	start = parse_flags(argv, config);
	if (!start)
		return (NULL);
	args = normalize_args(&argv[start], count);
	if (!args)
		return (NULL);
	stack_a = atoi_stack(*count, args);//--bench 778  99 00--simple 1 2 "11 22 " 3 "213 67 89"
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

int	main(int argc, char **argv)
{
	int			*value;
	int			count;
	t_data		data;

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
		free(value);
		write(2, "Error\n", 6);
		return (1);
	}
	build_stack(&data.a, value, count)
	free(value);
}
int build_stack(t_stack *stack,int *value, int count)
{
	int	i;
	t_node *node;

	i = 0;
	node = NULL;
	while (i < count)
	{
		node = new_node(value[i]);
		if (!node)
			return (free_stack(stack));
		add_back(stack, node);
		i++;
	}
	return (1);
}