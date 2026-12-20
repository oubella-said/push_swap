/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:02:05 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/20 00:59:35 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void gggprint(t_stacks *stacks)
{
    t_node  *tmp = stacks->b->node;
    int i;
    i = 0;
    while (i < stacks->b->size)
    {
        printf("%d", tmp->rank);
        printf(" ");
        tmp = tmp->next;
        i++;
    }
    printf("\n");
}
static double t_bench_fil_s(t_stacks *stacks)
{
    double disorder;
	
	disorder = ft_compute_disorder(stacks);
	if(!stacks->bench->check && !stacks->strategy->adaptive)
        return disorder; 
    if(stacks->strategy->simple)
	{
    	stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Simple / O(n²)";
	}
    else
		stacks->bench->stategy = "Adaptative / O(n²)";
	return disorder;
}
int  get_lower_value(t_stack *stack, int *position)
{
    int i;
    t_node *node = stack->node;
    t_node *tmp = stack->node;
    int number;

    i = 0;
    number = tmp->num;
    while(i < stack->size)
    {
        if (number > tmp->num)
        {
            if (i > stack->size / 2)
                *position = 1;
            number = tmp->num;
        }
        tmp = tmp->next;
        i++;
    }
	return number;
}

void ft_selection_sort_s(t_stacks *stacks)
{
    int i;
    int past_middle = 0;
    int min_numb;
    
	if(t_bench_fil_s(stacks) == 0)
        return ;
    if (stacks->a->size <= 5 && stacks->a->size >= 3)
    {
        ft_sort_few_num(stacks);
        return ;
    }
    i = 0;
    while(stacks->a->size > 0)
    {
        min_numb = get_lower_value(stacks->a, &past_middle);
        if (past_middle)
        {   
            while(stacks->a->node->num != min_numb)
                rra(stacks);
        }
        else
        {
            while(stacks->a->node->num != min_numb)
                ra(stacks);
        }
        pb(stacks);
        i++;
        past_middle = 0;
    }
    i = 0;
    while(stacks->b->size > 0)
    {
        pa(stacks);
        i++;
    }
    //gggprint(stacks);
}