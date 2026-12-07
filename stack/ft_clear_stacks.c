/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stacks.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:32:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/07 17:09:30 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ft_clear_stacks(t_stacks *stacks)
{
    ft_clear_stack(&(stacks->a));
    ft_clear_stack(&(stacks->b));
    free(stacks->stratigie);
    free(stacks);
}