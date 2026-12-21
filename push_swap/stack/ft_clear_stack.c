/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stack.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:48:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 02:49:46 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_clear_stack(t_stack **stack)
{
	t_node	*tmp;

	if (!stack || !*stack)
		return ;
	while ((*stack)->size > 0)
	{
		tmp = ft_pop_front(*stack);
		free(tmp);
	}
	free(*stack);
	*stack = NULL;
}
