/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yael-hil <yael-hil@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/16 16:17:27 by yael-hil         #+#    #+#              */
/*   Updated: 2026/12/17 16:31:34 by yael-hil        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

typedef struct s_config
{
	int	strategy;
	int	bench;
}	t_config;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}	t_stack;

typedef struct s_data
{
	t_stack	a;
	t_stack	b;
	t_config config;
	int		count[11];
}	t_data;
t_stack	*stack_new(int value);
void	stack_add_back(t_stack **stack, t_stack *new);
void	stack_add_front(t_stack **stack, t_stack *new);
void	stack_clear(t_stack **stack);
/* Parsing */
int		is_valid(const char *argv);
int		parse_flags(char **argv, t_config *config);
int		atoi_main(const char *nptr, int *number);
int		*atoi_stack(int count, char **argv);
int		is_duplicate(int *stack, int number, int index, int count);
size_t	ft_strlen(const char *s);
int		ft_strncmp(const char *s1, const char *s2, size_t n);
char	**free_args(char **stock);
char	**normalize_args(char **argv, int *count);

#endif
