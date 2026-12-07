// لمعرفة نسبة التشويش و هم اعطوها لنا ك Pseudocode

#include"push_swap.h"

double ft_compute_disorder(t_stack *stack)
{
    int mistakes;
    int total_pairs;
    t_node  *tmp1;
    t_node  *tmp2;

    if (!stack || stack->size < 2)
        return (0);
    mistakes = 0;
    total_pairs = 0;
    tmp1 = stack->node;
    while(tmp1)
    {
        tmp2 = tmp1->next;
        while(tmp2)
        {
            total_pairs += 1;
            if (tmp1->num > tmp2->num)
                mistakes += 1;
            tmp2 = tmp2->next;
        }
        tmp1 = tmp1->next;
    }
    return ((double)mistakes / (double)total_pairs);


    
}
