/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:21 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/11 13:22:16 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ra(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->a);
    ft_add_back(stacks->a, tmp);
    if (stacks->bench->check)
    {
	    stacks->bench->ops[op_ra]++;
        stacks->bench->total++;
        return ;
    }
    ft_dprintf(1, "ra\n");
}

void rb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->b);
    ft_add_back(stacks->b, tmp);
	if (stacks->bench->check)
    {
	    stacks->bench->ops[op_rb]++;
        stacks->bench->total++;
        return ;
    }
	ft_dprintf(1, "rb\n");
}

void rr(t_stacks *stacks)
{
    t_node *tmp;
    
    if (!stacks || !stacks->b || !stacks->b->node|| !stacks->a|| !stacks->a->node)
        return ;
    tmp = ft_pop_front(stacks->a);
    ft_add_back(stacks->a, tmp);
    tmp = ft_pop_front(stacks->b);
    ft_add_back(stacks->b, tmp);
	if (stacks->bench->check)
    {
	    stacks->bench->ops[op_rr]++;
        stacks->bench->total++;
        return ;
    }
	ft_dprintf(1, "rr\n");
}