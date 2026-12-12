/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/12 13:55:16 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void rra(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;
    t_node *tmp = ft_pop_back(stacks->a);
    ft_add_front(stacks->a, tmp);
    if (stacks->bench->check)
    {
        stacks->bench->total++;
	    stacks->bench->ops[op_rra]++;
    }
    ft_dprintf(1, "rra\n");
}

void rrb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;
    t_node *tmp = ft_pop_back(stacks->b);
    ft_add_front(stacks->b, tmp);
    if (stacks->bench->check)
    {
        stacks->bench->total++;
	    stacks->bench->ops[op_rrb]++;
    }
	ft_dprintf(1, "rrb\n");
}

void rrr(t_stacks *stacks)
{
    t_node *tmp;
    
    if (!stacks || !stacks->b || !stacks->b->node || !stacks->a || !stacks->a->node)
        return ;
    tmp = ft_pop_back(stacks->a);
    ft_add_front(stacks->a, tmp);
    tmp = ft_pop_back(stacks->b);
    ft_add_front(stacks->b, tmp);
    if (stacks->bench->check)
    {
        stacks->bench->total++;
	    stacks->bench->ops[op_rrr]++;
    }
	ft_dprintf(1, "rrr\n");
}