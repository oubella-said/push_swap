/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:13:47 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 12:17:17 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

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

void sa(t_stacks *stacks)
{
    if (!stacks || !stacks->a || stacks ->a->size < 2)
        return ;
    ft_swap(stacks->a);
}

void sb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || stacks ->b->size < 2)
        return ;
    ft_swap(stacks->b);
    
}

void ss(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->b || !stacks->a->node || !stacks->b->node)
        return ;
    ft_swap(stacks->a);
    ft_swap(stacks->b);
}
