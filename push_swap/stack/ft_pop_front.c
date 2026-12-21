/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop_front.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:15:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 03:02:17 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_node	*ft_pop_front(t_stack *stack)
{
	t_node	*front;

	if (!stack || stack->size == 0)
		return (NULL);
	front = stack->node;
	if (stack->size == 1)
	{
		stack->node = NULL;
	}
	else
	{
		front->prev->next = front->next;
		front->next->prev = front->prev;
		stack->node = front->next;
	}
	front->prev = front;
	front->next = front;
	stack->size--;
	return (front);
}
