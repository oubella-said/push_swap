/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:55:09 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/09 17:31:04 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_benchmark(t_bench *bench)
{
	ft_dprintf(2, "[bench] disorder: %d %c\n", bench->disorder, '%');
	ft_dprintf(2, "[bench] strategy: %s %s\n", bench->strategy, bench->complexity);
	ft_dprintf(2, "[bench] total_ops: %d\n", bench->total);
	ft_dprintf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n", bench->ops);
	ft_dprintf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n", bench->ops);
}