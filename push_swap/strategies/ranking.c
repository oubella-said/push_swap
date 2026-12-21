/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ranking.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:22:45 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 18:52:29 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ranking(t_stacks *stacks)
{
	t_node	*node;
	t_node	*tmp;
	int		i;
	int		rank;

	i = 0;
	rank = 0;
	node = stacks->a->node;
	while (i < stacks->a->size)
	{
		tmp = node->next;
		while (tmp != node)
		{
			if (node->num > tmp->num)
				rank++;
			tmp = tmp->next;
		}
		node->rank = rank;
		node = node->next;
		i++;
		rank = 0;
	}
}
