/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:06:25 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 22:42:56 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static double	t_bench_fil_cm(t_stacks *stacks)
{
	double	disorder;

	disorder = ft_compute_disorder(stacks);
	if (!stacks->bench->check && !stacks->strategy->adaptive)
		return (disorder);
	if (stacks->strategy->complex)
	{
		stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Complex / O(n log n)";
	}
	else
		stacks->bench->stategy = "Adaptative / O(n log n)";
	return (disorder);
}

int	ft_bits(int rank_bits)
{
	int	i;

	i = 0;
	while (rank_bits > 0)
	{
		rank_bits = rank_bits >> 1;
		i++;
	}
	return (i);
}

void	ft_pb_elements(t_stacks *stacks, int i)
{
	int	size;

	size = stacks->a->size;
	while (size)
	{
		if (((stacks->a->node->rank >> i) & 1) == 0)
			pb(stacks);
		else
			ra(stacks);
		size--;
	}
}

void	ft_radix(t_stacks *stacks)
{
	int	i;
	int	size_bits;

	if (t_bench_fil_cm(stacks) == 0)
		return ;
	if (stacks->a->size <= 5 && stacks->a->size >= 3)
	{
		ft_sort_few_num(stacks);
		return ;
	}
	i = 0;
	size_bits = ft_bits(stacks->a->size - 1);
	while (i < size_bits)
	{
		ft_pb_elements(stacks, i);
		while (stacks->b->size)
			pa(stacks);
		i++;
	}
}
