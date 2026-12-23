/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/03 14:09:43 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_add_back(t_stack *stack, t_node *node)
{
    t_node  *last;
    
    if (!stack || !node)
        return ;
    // if the stack is new we dont have any thing inside it
    if (!stack->node)
    {
        stack->node = node;
        node->next = node;
        node->prev = node;
        stack->size++;
        return ;
    }
    last = stack->node->prev; // we have address of the last node with stack->node->prev;
    node->next = stack->node; // we link the node with next node it head(stack->node);
    node->prev = last; // we link the node with prev its last node(last);
    last->next = node; //we link the last node in stack with the node;
    stack->node->prev = node; //we link the prev of the head with the node;
    stack->size++; // we increase the size of the stack;
}
