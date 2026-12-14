#include "../push_swap.h"

void  ft_take_chunks(t_stacks *stacks, int chunk)
{
    int i;
    int j;
	int medium;

    i = 1;
    while (stacks->a->size > 0)
    {
        j = 0;
		medium = (i * chunk) - chunk / 2;
        while (j < chunk && stacks->a->size > 0)
        {
            if (stacks->a->node->rank < i * chunk)
            {
                pb(stacks);
				if (stacks->node->rank < medium)
					rb(stacks);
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

    if (!stacks || !stacks->a || stacks->a->size < 2)
        return ;
    chunk = ft_sqrt(stacks->a->size - 1);
    if (chunk < 1) // because ra dont stop;
        chunk = 1;
    ft_take_chunks(stacks, chunk);
    while (stacks->b->size > 0)
    {
        if (stacks->b->node->rank == stacks->b->size - 1)
            pa(stacks);
        else
            rb(stacks);
    }
}