/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:48:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/17 03:09:50 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_clear_stack(t_stack **stack) // 2 pointer because we need remove origin not copy
{
    t_node  *tmp;
    
    if (!stack || !*stack)
        return ;
    while ((*stack)->size > 0)
    {
        tmp = ft_pop_front(*stack);
        free(tmp);
    }
    free(*stack); //there the place when we have problem in free
    *stack = NULL;
}
