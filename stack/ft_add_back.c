/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 02:46:27 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_add_back(t_stack *stack, t_node *node)
{
	t_node	*last;

	if (!stack || !node)
		return ;
	if (!stack->node)
	{
		stack->node = node;
		node->next = node;
		node->prev = node;
		stack->size++;
		return ;
	}
	last = stack->node->prev;
	node->next = stack->node;
	node->prev = last;
	last->next = node;
	stack->node->prev = node;
	stack->size++;
}
