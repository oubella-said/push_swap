/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_bunus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:25:52 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/21 12:16:48 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void pa(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node)
        return ;    
    ft_add_front(stacks->a,ft_pop_front(stacks->b));
}

void pb(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node)
        return ;    
    ft_add_front(stacks->b,ft_pop_front(stacks->a));
}