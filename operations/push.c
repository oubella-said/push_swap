/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:25:52 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/10 10:31:40 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void pa(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;    
    ft_add_front(stacks->a,ft_pop_front(stacks->b));
	stacks->bench->ops[op_pa]++;
	ft_dprintf(1, "pa\n");
}

void pb(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;    
    ft_add_front(stacks->b,ft_pop_front(stacks->a));
	stacks->bench->ops[op_pb]++;
	ft_dprintf(1, "pb\n");
}