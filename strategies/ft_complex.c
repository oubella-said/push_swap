/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 20:06:25 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/18 22:13:44 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static double t_bench_fil_cm(t_stacks *stacks)
{
    double disorder;
	
	disorder = ft_compute_disorder(stacks);
	if(!stacks->bench->check && !stacks->strategy->adaptive)
        return disorder; 
    if(stacks->strategy->complex)
	{
    	stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Complex / O(n log n)";
	}
    else
		stacks->bench->stategy = "Adaptative / O(n log n)";
	return disorder;
}


int ft_bits(int rank_bits)
{
	int i;
	
	i = 0;
	while (rank_bits > 0)
	{
		rank_bits = rank_bits >> 1;
		i++;
	}
	return (i);
}


void	ft_radix_m(t_stacks *stacks)
{
	int i;
	int j;
	int size;
	int size_bits;
	
	if (!stacks->strategy->adaptive)
		t_bench_fil_cm(stacks);
	i = 0;
	size_bits = ft_bits(stacks->a->size - 1);
	while (i < size_bits)
	{
		j = 0;
		size = stacks->a->size;
		while (j < size)
		{
			if (((stacks->a->node->rank >> i) & 1) == 0)
				pb(stacks);
			else
				ra(stacks);
			j++;
		}
		while (stacks->b->size)
			pa(stacks);
		i++;	
	}
}
