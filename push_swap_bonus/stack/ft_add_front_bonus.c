/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_add_front_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:29:54 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/23 15:23:01 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void	ft_add_front(t_stack *stack, t_node *node)
{
	if (!stack || !node)
		return ;
	ft_add_back(stack, node);
	if (stack->size > 1)
		stack->node = node;
}
