/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/15 12:39:01 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"../push_swap.h"

// fonction to calcule disorder it Pseudocode in pdf
static int	ft_get(t_stack *stack, int index)
{
	t_node	*node;

	node = stack->node;
	while (index > 0)
	{
		node = node->next;
		index--;
	}
	return (node->num);
}

double	ft_compute_disorder(t_stack *stack)
{
	t_node	*a;
	t_node	*b;
	int	mistakes;
	int	total_pairs;

    if (!stack || stack->size < 2)
        return (0);
    mistakes = 0;
    total_pairs = 0;
    a = stack->node;
    while(a)
    {
        b = a->next;
        while(b)
        {
            total_pairs += 1;
            if (a->num > b->num)
                mistakes += 1;
            b = b->next;
        }
        a = a->next;
    }
    return ((double)mistakes / (double)total_pairs);
}

// check if we need to use 3 of while