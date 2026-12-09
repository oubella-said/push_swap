/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:55:09 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/09 18:07:12 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_benchmark(t_bench *bench)
{
	if (!bench)
		return;
	ft_dprintf(2, "[bench] disorder: %d %c\n", bench->disorder, '%');
	ft_dprintf(2, "[bench] strategy: %s %s\n", bench->strategy, bench->complexity);
	ft_dprintf(2, "[bench] total_ops: %d\n", bench->total);
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
				bench->ops[0], bench->ops[1], bench->ops[2],
				bench->ops[3], bench->ops[4]);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
				bench->ops[5], bench->ops[6], bench->ops[7],
				bench->ops[8], bench->ops[9], bench->ops[9]);
}