/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:21 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/10 10:34:22 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ra(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->a);
    ft_add_back(stacks->a, tmp);
	stacks->bench->ops[op_ra]++;
	ft_dprintf(1, "ra\n");
}

void rb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->b);
    ft_add_back(stacks->b, tmp);
	stacks->bench->ops[op_rb]++;
	ft_dprintf(1, "rb\n");
}

void rr(t_stacks *stacks)
{
    ra(stacks);
    rb(stacks);
	stacks->bench->ops[op_rr]++;
	ft_dprintf(1, "rr\n");
}