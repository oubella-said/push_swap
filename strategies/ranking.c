
#include "../push_swap.h"

#include "../push_swap.h"
// void kprint(t_stacks *stacks)
// {
//     t_node  *tmp = stacks->a->node;
//     int i;
//     i = 0;
//     while (i < stacks->a->size)
//     {
//         printf("%d", tmp->rank);
//         printf(" ");
//         tmp = tmp->next;
//         i++;
//     }
//     printf("\n");
// }
void ranking(t_stacks *stacks)
{
    t_stack *a;
    t_node *node;
    t_node *tmp;
    int i;
    int j;
    int rank;

    i = 0;
    j = 0;
    rank = 0;
    a = stacks->a;
    node = a->node;
    while(i < a->size)
    {
        j = 0;
        tmp = node->next;
        while(tmp != node)
        {
            if (node->num > tmp->num)
                rank++;
            tmp = tmp->next;
        }
        node->rank = rank;
        node = node->next;
        i++;
        rank = 0;
    }
}