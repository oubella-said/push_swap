/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 11:13:47 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/23 14:01:50 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void sa(t_stacks *stacks)
{
    if (!stacks || !stacks->a || !stacks->a->node || !stacks->a->node->next)
        return ;
    int tmp;
    tmp = stacks->a->node->num;
    stacks->a->node->num = stacks->a->node->next->num;
    stacks->a->node->next->num = tmp;
}

void sa(t_stacks *stacks)
{
    if (!stacks || !stacks->a || stacks ->a->size < 2)
        return ;
    ft_swap(stacks->a);
}

void sb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || stacks ->b->size < 2)
        return ;
    ft_swap(stacks->b);
}

void ss(t_stacks *stacks)
void ss(t_stacks *stacks)
{
    sa(stacks);
    sb(stacks);
    sa(stacks);
    sb(stacks);
}