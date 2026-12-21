/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop_front_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:15:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 12:18:29 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

t_node  *ft_pop_front(t_stack *stack)
{
    t_node  *front;
    
    if (!stack || stack->size == 0)
        return (NULL);
    front = stack->node;  // we get the firt not it the head;
    if (stack->size == 1)
    {
        stack->node = NULL; // because size of stack is one we remove this node it will be 0;
    }
    else
    {
        front->prev->next = front->next; // we link the last node with the next node it the second one;
        front->next->prev = front->prev; // we link the second node in prev with the last node;
        stack->node = front->next; // the secound node will be the head;
    }
    // we dont what this node to be linked with the stack; 
    front->prev = front;
    front->next = front;
    stack->size--;
    return (front);
}