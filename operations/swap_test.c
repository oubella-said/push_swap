#include "../push_swap.h"

static void    ft_swap(t_stack *stack)
{
    t_node  *first;
    t_node  *second;
    if(!stack || stack->size < 2)
        return ;
    first = ft_pop_front(stack);
    second = ft_pop_front(stack);
    ft_add_front(stack, first);
    ft_add_front(stack, second);
}
void sa(t_stack a)
{
    if (!a || a->size < 2)
        return ;
    ft_swap(a);
}
void sa(t_stack b)
{
    if (!b || b->size < 2)
        return ;
    ft_swap(b);
}
void ss(t_stack *a, t_stack *b)
{
    sa(a);
    sb(b);
}