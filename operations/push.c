//pa
//pb
#include "../push_swap.h"

void pa(t_stack *a, t_stack *b)
{
    if (!b || !b->node)
        return ;    
    ft_add_front(a,ft_pop_front(b));
}

void pb(t_stack *a, t_stack *b)
{
    if (!a || !a->node)
        return ;    
    ft_add_front(b,ft_pop_front(a));
}