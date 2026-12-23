/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stacks_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:51:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/23 16:16:40 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

t_stacks	*ft_create_stacks(t_stack *a, t_stack *b)
{
	t_stacks	*stacks;
	t_op_stack	*op_stack;

	op_stack = ft_create_op_stack(0);
	stacks = malloc(sizeof(t_stacks));
	if (!stacks || !a || !b || !op_stack)
	{
		if (a)
			ft_clear_stack(&a);
		if (b)
			ft_clear_stack(&b);
		if (op_stack)
			ft_clear_operation(&op_stack);
		free(stacks);
		return (NULL);
	}
	stacks->a = a;
	stacks->b = b;
	stacks->op_stack = op_stack;
	return (stacks);
}
