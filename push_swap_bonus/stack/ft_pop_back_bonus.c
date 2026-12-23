/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_pop_back_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:37:01 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/23 16:17:00 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

t_node	*ft_pop_back(t_stack *stack)
{
	t_node	*last;

	if (!stack || stack->size == 0)
		return (NULL);
	if (stack->size == 1)
	{
		last = stack->node;
		stack->node = NULL;
	}
	else
	{
		last = stack->node->prev;
		last->prev->next = stack->node;
		stack->node->prev = last->prev;
	}
	last->next = last;
	last->prev = last;
	stack->size--;
	return (last);
}
