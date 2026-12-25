/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stacks_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:32:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/25 22:50:44 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_clear_stacks(t_stacks *stacks)
{
	ft_clear_stack(&(stacks->a));
	ft_clear_stack(&(stacks->b));
	ft_clear_operation(&(stacks->op_stack));
	free(stacks);
}
