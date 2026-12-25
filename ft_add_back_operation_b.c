/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_back_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:39:05 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 23:25:31 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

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
