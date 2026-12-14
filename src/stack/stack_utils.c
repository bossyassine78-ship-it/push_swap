#include "push_swap.h"

void stack_add_back(t_stack **stack, t_stack *new)
{
    t_stack     *node;
    if (!stack || !new)
        return;
    if (!*stack)
    {
        *stack = new;
        return ;
    }
    node = *stack;
    while (node->next)
    {
        node = node->next;
    }
    node->next = new;
    new->prev = node;
}

void	stack_add_front(t_stack **stack, t_stack *new)
{
    if (!stack || !new)
        return ;
    if (!*stack)
    {
        *stack = new;
        return ;
    }
    new->next = *stack;
    *stack = new;
    (*stack)->next->prev = new;
}