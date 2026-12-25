/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stack_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 13:48:03 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 23:31:53 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_clear_operation(t_op_stack **op_stack)
{
	t_operation	*tmp;

	if (!op_stack || !*op_stack)
		return ;
	while ((*op_stack)->size > 0)
	{
		tmp = ft_pop_op_front(*op_stack);
		free(tmp);
	}
	free(*op_stack);
	*op_stack = NULL;
}
