/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_clear_stacks_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:32:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/21 12:18:02 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

void    ft_clear_stacks(t_stacks *stacks)
{
    ft_clear_stack(&(stacks->a));
    ft_clear_stack(&(stacks->b));
    free(stacks);
}