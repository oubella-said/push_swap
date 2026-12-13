/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/10 17:38:28 by saoubell         ###   ########.fr       */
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
	int	mistakes;
	int	total_pairs;
	int	i;
	int	j;

    if (!stack || stack->size < 2)
        return (0);
    mistakes = 0;
    total_pairs = 0;
    i = 0;
    while(i < stack->size)
    {
        j = i + 1;
        while(j < stack->size)
        {
            total_pairs += 1;
            if (ft_get(stack, i) > ft_get(stack, j))
                mistakes += 1;
            j++;
        }
        i++;
    }
    return ((double)mistakes / (double)total_pairs);
}

// check if we need to use 3 of while