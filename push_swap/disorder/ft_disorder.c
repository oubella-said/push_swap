/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 18:45:44 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	calcule_pairs_mistakes(t_node *node, int j, int size, int *mistakes)
{
	int		total_pairs;
	t_node	*tmp;

	total_pairs = 0;
	tmp = node->next;
	while (j < size)
	{
		total_pairs++;
		if (node->num > tmp->num)
			(*mistakes)++;
		tmp = tmp->next;
		j++;
	}
	return (total_pairs);
}

double	ft_compute_disorder(t_stacks *stacks)
{
	int		i;
	int		j;
	int		mistakes;
	int		total_pairs;
	t_stack	*tmp;

	if (!stacks || !stacks->a)
		return (0);
	if (stacks->a->size == 1)
		return (0);
	mistakes = 0;
	total_pairs = 0;
	i = 0;
	tmp = stacks->a;
	while (i < stacks->a->size)
	{
		j = i + 1;
		total_pairs += calcule_pairs_mistakes(tmp->node, j, stacks->a->size,
				&mistakes);
		tmp->node = tmp->node->next;
		i++;
	}
	return ((double)mistakes / (double)total_pairs);
}
