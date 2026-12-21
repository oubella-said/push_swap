/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop_back_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:37:01 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 12:18:23 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

t_node  *ft_pop_back(t_stack *stack)
{
    t_node  *last;
    
    if (!stack || stack->size == 0)
        return (NULL);
    if (stack->size == 1)
    {
        last = stack->node; // last it the head;
        stack->node = NULL; // we remove the head the stack will be empty;
    }
    else
    {
        last = stack->node->prev; // we got the address of the last node;
        last->prev->next = stack->node; // we change value of last in the last node before the last and we link the next of it with the head;
        stack->node->prev = last->prev; // we change value of prev in the head to last of last node;
    }
    // we remove link between last node and stack;
    // if we dont remove them and we link them with stack b the last will connect between 2 stack;
    last->next = last;
    last->prev = last;
    stack->size--;
    return (last);
}