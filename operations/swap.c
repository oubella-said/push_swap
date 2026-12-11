/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:13:47 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/11 13:41:33 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void    ft_swap(t_stack *stack)
{
    t_node  *first;
    t_node  *second;
    
    if(!stack || stack->size <= 2)
        return ;
    first = ft_pop_front(stack);
    second = ft_pop_front(stack);
    ft_add_front(stack, first);
    ft_add_front(stack, second);
}

void sa(t_stacks *stacks)
{
    if (!stacks || !stacks->a || stacks ->a->size <= 2)
        return ;
    ft_swap(stacks->a);
    if (stacks->bench->check)
	{
        stacks->bench->ops[op_sa]++;
        stacks->bench->total++;
        return ;
    }
    ft_dprintf(1, "sa\n");
}

void sb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || stacks ->b->size <= 2)
        return ;
    ft_swap(stacks->b);
    if (stacks->bench->check)
	{
        stacks->bench->ops[op_sb]++;
        stacks->bench->total++;
        return ;
    }
	ft_dprintf(1, "sb\n");
}

void ss(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->b || !stacks->a->node || !stacks->b->node)
        return ;
    ft_swap(stacks->a);
    ft_swap(stacks->b);
    if (stacks->bench->check)
	{
        stacks->bench->ops[op_ss]++;
        stacks->bench->total++;
        return ;
    }
	ft_dprintf(1, "ss\n");
}
