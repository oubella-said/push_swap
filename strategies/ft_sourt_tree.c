void    ft_sourt_tree(t_stacks *stacks)
{
    t_node  *head;
    t_node  *next;
    t_node  *prev;

    if (!stacks || !stacks->a || stacks->a->size != 3)
        return ;
    head = stacks->a->node;
    next = stacks->a->node->next;
    prev = stacks->a->node->prev;
    if (head->num > next->num && head->num > prev->num)
        ra(stacks);
    else if (next->num > head->num && next->num > prev->num)
        rra(stacks);
    else if (head->num)
}
