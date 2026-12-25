/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stack_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:24:08 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 23:35:24 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

t_op_stack	*ft_create_op_stack(int size)
{
	t_op_stack	*op_stack;

	op_stack = malloc(sizeof(t_op_stack));
	if (!op_stack)
		return (NULL);
	op_stack->head_op = NULL;
	op_stack->size = size;
	return (op_stack);
}
