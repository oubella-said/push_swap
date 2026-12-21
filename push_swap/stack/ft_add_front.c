/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_front.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:29:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 02:47:48 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_add_front(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	ft_add_back(stack, node);
	if (stack->size > 1)
		stack->node = node;
}
