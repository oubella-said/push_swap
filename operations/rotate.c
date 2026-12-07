/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:21 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/03 22:30:41 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void ra(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->a);
    ft_add_back(stacks->a, tmp);
}

void rb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;
    t_node *tmp = ft_pop_front(stacks->b);
    ft_add_back(stacks->b, tmp);
}

void rr(t_stacks *stacks)
{
    ra(stacks);
    rb(stacks);
}