/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:55:09 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/10 17:05:34 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_benchmark(t_bench *bench)
{
	if (!bench)
		return ;
	ft_printdisorder(bench->disorder);
	ft_dprintf(2, "[bench] strategy: %s %s\n", bench->stategy, bench->complexity);
	ft_dprintf(2, "[bench] total_ops: %d\n", bench->total);
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
				bench->ops[op_sa], bench->ops[op_sb], bench->ops[op_ss],
				bench->ops[op_pa], bench->ops[op_pb]);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
				bench->ops[op_ra], bench->ops[op_rb], bench->ops[op_rr],
				bench->ops[op_rra], bench->ops[op_rrb], bench->ops[op_rrr]);
}