/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:21 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/21 12:17:11 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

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
    t_node *tmp;
    
    if (!stacks || !stacks->b || !stacks->b->node|| !stacks->a|| !stacks->a->node)
        return ;
    tmp = ft_pop_front(stacks->a);
    ft_add_back(stacks->a, tmp);
    tmp = ft_pop_front(stacks->b);
    ft_add_back(stacks->b, tmp);
}