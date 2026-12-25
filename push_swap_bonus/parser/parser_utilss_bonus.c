/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utilss_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 21:03:57 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/25 21:05:33 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

int	ft_cheak_is_sorted(t_stacks *stacks)
{
	t_node	*tmp;
	int		i;

	tmp = stacks->a->node;
	i = (0);
	if (stacks->b->size > 0)
		return (0);
	while (i < stacks->a->size - 1)
	{
		if (tmp->num > tmp->next->num)
			return (0);
		tmp = tmp->next;
		i++;
	}
	return (1);
}
