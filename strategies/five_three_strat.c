/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   five_three_strat.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 16:12:02 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/20 00:57:12 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void ft_sort_three(t_stacks *stacks)
{
    t_node *tmp;

    tmp = stacks->a->node;
    if(tmp->rank > tmp->next->rank && tmp->rank > tmp->next->next->rank)
    {
        tmp = tmp->next;
        ra(stacks);
    }
    else if (tmp->next->rank > tmp->rank && tmp->next->rank > tmp->next->next->rank)
    {
        tmp = tmp->next->next;
        rra(stacks);
    }
    if (tmp->rank > tmp->next->rank)
        sa(stacks);
    
}

void ft_pb_lower_value(t_stacks *stacks, int rank)
{
    t_node *tmp;
    int i;

    i = 0;
    tmp = stacks->a->node;
    while (tmp->rank != rank)
    {
        tmp = tmp->next;
        i++;
    }
    if (i > stacks->a->size / 2)
    {
        while(tmp != stacks->a->node)
        {
            rra(stacks);
        }
    }
    else
    {
        while(tmp != stacks->a->node)
        {
            ra(stacks);
        }
    }
    pb(stacks);
}

// void ft_sort_five(t_stacks *stacks)
// {
//     ft_pb_lower_value(stacks, 0);
//     ft_pb_lower_value(stacks, 1);
//     ft_sort_three(stacks);
// }
void ft_sort_few_num(t_stacks *stacks)
{
    if(stacks->a->size == 3)
        ft_sort_three(stacks);
    else if(stacks->a->size == 4)
    {
        ft_pb_lower_value(stacks, 0);
        ft_sort_three(stacks);
        pa(stacks);
    }
    else
    {
        ft_pb_lower_value(stacks, 0);
        ft_pb_lower_value(stacks, 1);
        ft_sort_three(stacks);
        pa(stacks);
        pa(stacks);
    }
}