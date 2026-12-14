#include "push_swap.h"

void	stack_clear(t_stack **stack)
{
    t_stack *tmp;
    
    if (!stack)
        return ;
    tmp = *stack;
    while (tmp != NULL)
    {
        tmp = (*stack)->next;
        free(*stack);
        *stack = tmp;
    }
}