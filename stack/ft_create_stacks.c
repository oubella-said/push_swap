/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stacks.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:51:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/07 19:14:09 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stacks *ft_create_stacks(t_stack *a, t_stack *b)
{
    
    t_stacks *stacks = malloc(sizeof(t_stacks));
    stacks->a = a;
    stacks->b = b;
    t_stratigie *startigie = malloc(sizeof(t_stratigie));
    startigie->adaptive = false;
    startigie->simple = false;
    startigie->medium = false;
    startigie->complex = false;

    stacks->bench = false;
    stacks->stratigie = startigie;
    
    return (stacks);
}