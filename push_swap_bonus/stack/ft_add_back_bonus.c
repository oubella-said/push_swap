/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/23 15:09:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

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

void	ft_add_back_operation(t_op_stack *op_stack, t_operation *operation)
{
	if (!op_stack || !operation)
		return ;
	if (!op_stack->head_op)
	{
		op_stack->head_op = operation;
		operation->next = operation;
		operation->prev = operation;
		op_stack->size++;
		return ;
	}
	op_stack->head_op->prev->next = operation;
	operation->prev = op_stack->head_op->prev;
	op_stack->head_op->prev = operation;
	operation->next = op_stack->head_op;
	op_stack->size++;
}
