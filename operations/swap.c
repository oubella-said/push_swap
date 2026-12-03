//sa
//sb
//ss
#include "../push_swap.h"

void sa(t_stack *a)
{
    if (!a || !a->node || !a->node->next)
        return ;
    int tmp;
    tmp = a->node->num;
    a->node->num = a->node->next->num;
    a->node->next->num = tmp;
}
void sb(t_stack *b)
{
    if (!b || !b->node || !b->node->next)
        return ;
    int tmp;
    tmp = b->node->num;
    b->node->num = b->node->next->num;
    b->node->next->num = tmp;
}

void ss(t_stack *a, t_stack *b)
{
    sa(a);
    sb(b);
}