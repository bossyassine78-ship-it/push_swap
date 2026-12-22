/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yael-hil <yael-hil@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 16:17:27 by username          #+#    #+#             */
/*   Updated: 2026/12/21 14:01:36 by yael-hil         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>

# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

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
	t_stack		a;
	t_stack		b;
	t_config	config;
	int			count[11];
}	t_data;
t_node	*new_node(int value);
void	add_back(t_stack *stack, t_node *node);
void	free_stack(t_stack *stack);
int		build_stack(t_stack *stack, int *value, int count);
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
