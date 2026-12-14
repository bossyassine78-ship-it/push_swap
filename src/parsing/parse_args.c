#include "push_swap.h"

int *free_stack(int *store, int argc)
{
    int i ;

    i = 0;
    while (i < argc - 1)
    {
        free(&store[i]);
        i++;
    }
    free(store);
    return (NULL);
}