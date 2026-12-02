/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_front.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:29:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/02 20:35:59 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void    ft_add_front(t_stack *stack, t_node *node)
{
    if(!stack || !node)
        return ;
    ft_add_back(stack, node); //because is Doubly Circular Linked List
    if (stack->size > 1)
        stack->node = node; // just here because we add in front we need to change the head of stack to the new node;
}
