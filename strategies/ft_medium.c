#include "../push_swap.h"

void  ft_take_chunks(t_stacks *stacks, int chunk)
{
    int i;
    int j;

    i = 1;
    while (stacks->a->size > 0)
    {
        j = 0;
        while (j < chunk && stacks->a->size > 0)
        {
            if (stacks->a->node->rank < i * chunk)
            {
                pb(stacks);
                j++;
            }
            else
                ra(stacks);
        }
        i++;   
    }
}

void    ft_chunk_based(t_stacks *stacks)
{
    int  chunk;
    int i;

    if (!stacks || !stacks->a || stacks->a->size < 2)
        return ;
    chunk = ft_sqrt(stacks->a->size - 1);
    if (chunk < 1) // because ra dont stop;
        chunk = 1;

}