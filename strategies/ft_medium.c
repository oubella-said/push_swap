/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 18:10:40 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/19 18:10:40 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	if (n == 0)
		return (1);
	while (i <= n / i)
	{
		if (i == n / i)
			return (i);
		i++;
	}
	return (i - 1);
}

static double	t_bench_fil_mm(t_stacks *stacks)
{
	double	disorder;

	disorder = ft_compute_disorder(stacks);
	if (!stacks->bench->check && !stacks->strategy->adaptive)
		return (disorder);
	if (stacks->strategy->medium)
	{
		stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Medium / O(n√n)";
	}
	else
		stacks->bench->stategy = "Adaptative / O(n√n)";
	return (disorder);
}

void	ft_take_chunks(t_stacks *stacks, int chunk)
{
	int	i;
	int	j;
	int	medium;

	i = 1;
	while (stacks->a->size > 0)
	{
		j = 0;
		medium = (i * chunk) - chunk / 2;
		while (j < chunk && stacks->a->size > 0)
		{
			if (stacks->a->node->rank < i * chunk)
			{
				pb(stacks);
				if (stacks->b->node->rank < medium)
					rb(stacks);
				j++;
			}
			else
				ra(stacks);
		}
		i++;
	}
}

int	ft_position_rank(t_stacks *stacks)
{
	t_node	*tmp;
	int		i;

	i = 0;
	tmp = stacks->b->node;
	while (tmp->rank != stacks->b->size - 1)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	ft_chunk_based(t_stacks *stacks)
{
	int	chunk;
	int	position;

	if (!stacks || !stacks->a || stacks->a->size < 2)
		return ;
	if (t_bench_fil_mm(stacks) == 0)
		return ;
	if (stacks->a->size <= 5 && stacks->a->size >= 3)
    {
        ft_sort_few_num(stacks);
        return ;
    }
	chunk = ft_sqrt(stacks->a->size - 1);
	if (chunk < 1)
		chunk = 1;
	ft_take_chunks(stacks, chunk);
	while (stacks->b->size > 0)
	{
		position = ft_position_rank(stacks);
		if (position <= stacks->b->size / 2)
			while (stacks->b->node->rank != stacks->b->size - 1)
				rb(stacks);
		else
		{
			while (stacks->b->node->rank != stacks->b->size - 1)
				rrb(stacks);
		}
		pa(stacks);
	}
}
