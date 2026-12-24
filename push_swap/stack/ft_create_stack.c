/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:24:08 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 10:44:49 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

// function to create stack
t_stack	*ft_create_stack(char name)
{
	t_stack	*stack;

	// GOAT Arthur asks: What is this doing here ? you can't  answer ==?> Rjaaa3
	if (!name)
		return (NULL);
	stack = malloc(sizeof(t_stack));
	if (!stack)
		return (NULL);
	stack->node = NULL;
	stack->size = 0;
	stack->name = name;
	return (stack);
}
