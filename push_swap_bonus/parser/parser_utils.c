/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/17 17:41:58 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
int ft_cheak_is_sorted(t_stacks *stacks)
{
    t_node *a;
    t_node *b;
    int i;

    a = stacks->a->node;
    i = 0;
    if (stacks->b->size > 0)
    {
        printf("ss");
        return 0;
    }
    while(i < stacks->a->size - 1)
    {
        if(a->num > a->next->num)
            return 0;
        a = a->next;
        i++;
    }
    return (1);
}
void apply_instructions(t_stacks *stacks)
{
    t_operation *operations;
    int i;

    operations = stacks->op_stack->head_op;
    while(i < stacks->op_stack->size)
    {
        if(operations->op == op_sa)
            sa(stacks);
        if(operations->op == op_sb)
            sb(stacks);
        if(operations->op == op_pa)
            pa(stacks);
        if(operations->op == op_pb)
            pb(stacks);
        if(operations->op == op_ss)
            ss(stacks);
        if(operations->op == op_ra)
            ra(stacks);
        if(operations->op == op_rb)
            rb(stacks);
        if(operations->op == op_rr)
            rr(stacks);
        if(operations->op == op_rra)
            rra(stacks);
        if(operations->op == op_rrb)
            rrb(stacks);
        if(operations->op == op_rrr)
            rrr(stacks);
        i++;
        operations = operations->next;
    }
}
int ft_manage_operation(t_stacks *stacks)
{
    char *operation;

    operation = get_next_line(0);
    while(operation)
    {
        if (!ft_strcmp(operation, "sa"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_sa));
        else if (!ft_strcmp(operation, "sb"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_sb));
        else if (!ft_strcmp(operation, "ss"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_ss));
        else if (!ft_strcmp(operation, "pa"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_pa));
        else if (!ft_strcmp(operation, "pb"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_pb));
        else if (!ft_strcmp(operation, "ra"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_ra));
        else if (!ft_strcmp(operation, "rb"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_rb));
        else if (!ft_strcmp(operation, "rr"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_rr));
        else if (!ft_strcmp(operation, "rra"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_rra));
        else if (!ft_strcmp(operation, "rrb"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_rrb));
        else if (!ft_strcmp(operation, "rrr"))
            ft_add_back_operation(stacks->op_stack, ft_creat_operation(op_rrr));
        else
            return 0;
        free(operation);
        operation = get_next_line(0);
    }
    
    return 1;
}

int     ft_isdigit(char *arg, t_stacks *stacks)
{
    int space = 0;
    size_t i = 0;
    
    if (!arg)
        return (0);
    while(arg[i])
    {
        if (!(arg[i] >= '0' && arg[i] <= '9') && (arg[i] != 32) && (arg[i] != '-') )   
            return(0);
        i++;
        space++;
    }
    if (!ft_manage_splits(arg, &space, stacks))
        return 0;
    return (1);
}
