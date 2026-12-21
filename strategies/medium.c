/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 17:11:12 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/20 01:01:03 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
void mprint(t_stacks *stacks)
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

static double t_bench_fil_m(t_stacks *stacks)
{
    double disorder;
	
	disorder = ft_compute_disorder(stacks);
	if(!stacks->bench->check && !stacks->strategy->adaptive)
        return disorder; 
    if(stacks->strategy->medium)
	{
    	stacks->bench->disorder = disorder;
		stacks->bench->stategy = "Medium / O(n√n)";
	}
    else
		stacks->bench->stategy = "Adaptative / O(n√n)";
	return disorder;
}
int ft_squirt(int number)
{
    int i = 0;
    while(i * i <= number)
        i++;
    return(i);
}
int get_bigger_value(t_stacks *stacks, int *past_middle)
{
    int i = 0;
    t_node *tmp = stacks->b->node;
    int larger_value = tmp->num;
    while(i < stacks->b->size)
    {
        if(tmp->num > larger_value)
        {    
            larger_value = tmp->num;
            if(i > stacks->b->size / 2)
                *past_middle = 1;
        }
        i++;
        tmp = tmp->next;
    }
    return (larger_value);
}
void medium(t_stacks *stacks)
{
    int i = 0;
    int j = 1;
    t_node *tmp;
    
    int larger_value = 0;
    int past_middle = 0;
    if(t_bench_fil_m(stacks) == 0)
        return ;
    if (stacks->a->size <= 5 && stacks->a->size >= 3)
    {
        ft_sort_few_num(stacks);
        return ;
    }
    tmp = stacks->a->node;   
    int pars = ft_squirt(stacks->a->size);
    while(stacks->a->size > 0)
    {
        while(i < pars)
        {
            if (stacks->a->size == 0)
                break;
            if(!(tmp->rank <= (j * pars) - 1))
                ra(stacks);
            else
            {
                i++;
                pb(stacks);
            }
            tmp = stacks->a->node;
        }
        j++;
        i = 0;
    }
    while(stacks->b->size > 0)
    {
        larger_value = get_bigger_value(stacks, &past_middle);
        if(past_middle)
        {
            while(stacks->b->node->num != larger_value)
                rrb(stacks);
        }
        else
        {
            while(stacks->b->node->num != larger_value)
                rb(stacks);
        }
        pa(stacks);    
        past_middle = 0;
    }
   //mprint(stacks);
}