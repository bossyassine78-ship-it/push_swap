/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: yhayyani <yhayyani@student.1337.ma>       #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/23 16:21:53 by yhayyani         #+#    #+#              */
/*   Updated: 2026/12/26 01:07:46 by yhayyani        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* Libraries */

# define MAX_INT 2147483647U
# include <stdlib.h>
# include <unistd.h>
/* Operation IDs */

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

/* flgas*/
# define INVALID 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3
# define ADAPTIVE 4
# define BENCH 5

/* Configuration */

typedef struct s_config
{
	int				strategy;
	int				bench;
}					t_config;

/* Circular doubly linked list */

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*prev;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node			*head;
	int				size;
}					t_stack;

/* Program data */

typedef struct s_data
{
	t_stack			a;
	t_stack			b;
	t_config		config;
	double			disorder;
	int				count[11];
}					t_data;

/* Parsing - Flags */

int					parse_flags(char **argv, t_config *config);

/* Parsing - Arguments */

char				**normalize_args(char **argv, int *count);
char				**free_args(char **stock);
int					*parse_input(char **argv, t_config *config, int *count);
int					validate_numbers(int *stack, int count);

/* Parsing - Utils */

size_t				ft_strlen(const char *s);
int					ft_strncmp(const char *s1, const char *s2, size_t n);
void				init_data(t_data *data);
int					print_errors(int *value);

/* Stack - Initialization */

t_node				*new_node(int value);
void				add_back(t_stack *stack, t_node *node);
int					build_stack(t_stack *stack, int *value, int count);
void				free_stack(t_stack *stack);

/* Stack - Indexing and validation */

void				assign_index(t_stack *stack);
int					is_sorted(t_stack *stack);

/* Operations - Swap */

void				sa(t_data *data);
void				sb(t_data *data);
void				ss(t_data *data);

/* Operations - Push */

void				pa(t_data *data);
void				pb(t_data *data);

/* Operations - Rotate */

void				ra(t_data *data);
void				rb(t_data *data);
void				rr(t_data *data);

/* Operations - Reverse rotate */

void				rra(t_data *data);
void				rrb(t_data *data);
void				rrr(t_data *data);

/* Operations - Output */

void				print_op(t_data *data, int op);

/* Sorting - Algorithms */

void				simple(t_data *data);
void				meduim(t_data *data);
void				complex(t_data *data);
void				pull_all_buckets(t_data *data, int size);

/* Sorting - Strategy selection */

void				run_sort(t_data *data);

/* Benchmark */
void				move_min_to_top(t_data *data);
double				compute_disorder(int *value, int count);
void				print_strategy(t_data *data);
void				put_number(long n);
void				print_counts(t_data *data);
void				print_bench(t_data *data);

#endif
