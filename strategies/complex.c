/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:11:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/20 01:00:39 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void jprint(t_stacks *stacks)
{
    t_node  *tmp = stacks->a->node;
    int i;
    i = 0;
    while (i < stacks->a->size)
    {
        printf("%d", tmp->num);
        printf(" ");
        tmp = tmp->next;
        i++;
    }
    printf("\n");
}

static double t_bench_fil_c(t_stacks *stacks)
{
    double disorder;
	
	disorder = ft_compute_disorder(stacks);
	if(!stacks->bench->check && !stacks->strategy->adaptive)
        return disorder; 
    if(stacks->strategy->complex)
	{
    	stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Complex / O(n log n)";
	}
    else
		stacks->bench->stategy = "Adaptative / O(n log n)";
	return disorder;
}
int count_bits(int max_rank_bit)
{
    int i;
    i = 0;
    while(max_rank_bit > 0)
    {
        max_rank_bit = max_rank_bit >> 1;
        i++;
    }
    return (i);
}

void ft_radix(t_stacks *stacks)
{
    if(t_bench_fil_c(stacks) == 0)
        return ;
    if (stacks->a->size <= 5 && stacks->a->size >= 3)
    {
        ft_sort_few_num(stacks);
        return ;
    }
    int rank = 0;
    int i = 0;
    
    int j= stacks->a->size;
    t_node *tmp = stacks->a->node;
    int max_rank_bit = count_bits(stacks->a->size - 1);
    while(i < max_rank_bit)
    {
        j = stacks->a->size;
        tmp = stacks->a->node;
        while(j > 0)
        {
            rank = tmp->rank;
            tmp = tmp->next;
            if(((rank>>i) & 1) == 0)
                pb(stacks);
            else
                ra(stacks);
            j--;
        }
        while(stacks->b->size)
            pa(stacks);
        j = 0;
        i++;
    }
    //jprint(stacks);
}