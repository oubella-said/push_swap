/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   adaptive.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:56:28 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 15:47:17 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_adaptive(t_stacks *stacks)
{
	double	disorder;

	disorder = ft_compute_disorder(stacks);
	if (stacks->bench->check)
		stacks->bench->disorder = disorder;
	if (disorder < 0.2 || stacks->a->size == 0)
	{
		ft_selection_sort(stacks);
		return ;
	}
	else if (disorder >= 0.2 && disorder < 0.5)
	{
		ft_chunk_based(stacks);
		return ;
	}
	else if (disorder >= 0.5)
	{
		ft_radix(stacks);
		return ;
	}
}
