/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 15:27:30 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/03 17:35:30 by saoubell         ###   ########.fr       */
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
void sb(t_stacks *stacks)
{
    if (!stacks || !stacks->b || !stacks->b->node || !stacks->b->node->next)
        return ;
    int tmp;
    tmp = stacks->b->node->num;
    stacks->b->node->num = stacks->b->node->next->num;
    stacks->b->node->next->num = tmp;
}

void ss(t_stacks *stacks)
{
    sa(stacks);
    sb(stacks);
}

