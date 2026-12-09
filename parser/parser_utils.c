/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/08 21:01:28 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_manage_modes(t_stacks *stacks)
{
	if (!stacks || !stacks->bench)
		return ;
	if (stacks->bench->check)
		ft_benchmark(stacks->bench);
}