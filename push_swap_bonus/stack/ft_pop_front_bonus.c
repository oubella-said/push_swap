/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop_front_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 21:15:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/23 16:17:46 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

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

t_operation	*ft_pop_op_front(t_op_stack *op_stack)
{
	t_operation	*front;

	if (!op_stack || op_stack->size == 0)
		return (NULL);
	front = op_stack->head_op;
	if (op_stack->size == 1)
	{
		op_stack->head_op = NULL;
	}
	else
	{
		front->prev->next = front->next;
		front->next->prev = front->prev;
		op_stack->head_op = front->next;
	}
	front->next = front;
	front->prev = front;
	op_stack->size--;
	return (front);
}
