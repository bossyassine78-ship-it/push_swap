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
	int		strategy;
	int		bench;
	int		count[11];
}	t_data;


t_node	*new_node(int value);
void	add_back(t_stack *stack, t_node *node);
void	free_stack(t_stack *stack);

void	print_op(t_data *data, int op);
void	ra(t_data *data);
void	rb(t_data *data);
#endif
