
#ifndef PUSH_H
# define PUSH_H

#include <stdlib.h>
#include <unistd.h>

typedef struct s_config
{
    int strategy;
    int bench;
    int start;
}   t_config;

typedef struct s_stack
{
    int             value;
    struct s_stack *next;
    struct s_stack *prev;
}   t_stack;
typedef struct s_list
{
    struct s_list *head;
    struct s_list *tail;
}   t_list;
t_stack *stack_new(int value);
void stack_add_back(t_stack **stack, t_stack *new);
void	stack_add_front(t_stack **stack, t_stack *new);
void	stack_clear(t_stack **stack);

#endif