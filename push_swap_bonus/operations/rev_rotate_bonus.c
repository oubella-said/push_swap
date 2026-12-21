/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rev_rotate_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/21 12:17:04 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void rra(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;
    t_node *tmp = ft_pop_back(stacks->a);
    ft_add_front(stacks->a, tmp);
}

void rrb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;
    t_node *tmp = ft_pop_back(stacks->b);
    ft_add_front(stacks->b, tmp);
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
}