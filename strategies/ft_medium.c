#include "../push_swap.h"

t_node  ft_take_node(t_stacks *stack)
{
    t_node  *tmp;
    
    tmp = stack->
    while (i < stack->size - 1)

}

void    ft_chunk_based(t_stacks *stacks)
{
    int  chunk;

    if (!stacks || !stacks->a || stacks->a->size < 2)
        return ;
    chunk = ft_sqrt(stacks->a->size - 1);
    if (chunk < 1) // because ra dont stop;
        chunk = 1;
}