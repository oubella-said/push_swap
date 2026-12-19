/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:50:30 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 17:22:27 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double	t_bench_fil_sm(t_stacks *stacks)
{
	double	disorder;

	disorder = ft_compute_disorder(stacks);
	if (!stacks->bench->check && !stacks->strategy->adaptive)
		return (disorder);
	if (stacks->strategy->simple)
	{
		stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Simple / O(n²)";
	}
	else
		stacks->bench->stategy = "Adaptative / O(n²)";
	return (disorder);
}

int	ft_position(t_stacks *stacks, int rank)
{
	t_node	*tmp;
	int		i;

	i = 0;
	tmp = stacks->a->node;
	while (tmp->rank != rank)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	ft_selection_sort(t_stacks *stacks)
{
	int rank;

	if (!stacks || !stacks->a || !stacks->b || stacks->a->size < 2)
		return ;
    if(t_bench_fil_sm(stacks) == 0)
        return ;
	rank = 0;
	while (stacks->a->size > 0)
	{
		if (ft_position(stacks, rank) <= (stacks->a->size) / 2)
		{
			while (stacks->a->node->rank != rank)
				ra(stacks);
		}
		else
		{
			while (stacks->a->node->rank != rank)
				rra(stacks);
		}
		pb(stacks);
		rank++;
	}
	while (stacks->b->size > 0)
		pa(stacks);
}
