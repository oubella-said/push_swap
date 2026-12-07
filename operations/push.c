/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:25:52 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/03 15:26:26 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void pa(t_stack *a, t_stack *b)
{
    if (!b || !b->node)
        return ;    
    ft_add_front(a,ft_pop_front(b));
}

void pb(t_stack *a, t_stack *b)
{
    if (!a || !a->node)
        return ;    
    ft_add_front(b,ft_pop_front(a));
}