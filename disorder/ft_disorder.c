/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/15 16:37:08 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"../push_swap.h"

// fonction to calcule disorder it Pseudocode in pdf
void redirect_to_right_flag(t_stacks *stacks, double disorder)
{
    if (disorder < 0.2)
    {
        ft_selection_sort(stacks);
        if(stacks->bench->check)
        {
            stacks->bench->stategy = "Adaptative / O(n²)";
            stacks->bench->disorder = disorder;
        }
    }
    else if (disorder >= 0.2 && disorder < 0.5)
    {    
        medium(stacks);
        if(stacks->bench->check)
        {
            stacks->bench->stategy = "Adaptative / O(n√n)";
            stacks->bench->disorder = disorder;
        }
    }
    else if (disorder >= 0.5)
    {
        if(stacks->bench->check)
        {
            stacks->bench->stategy = "Adaptative / O(n log n)";
            stacks->bench->disorder = disorder;
        }
        return ;
    }
    
}
static int	ft_get(t_stack *stack, int index)
{
	t_node	*node;

	node = stack->node;
	while (index > 0)
	{
		node = node->next;
		index--;
	}
	return (node->num);
}

double	ft_compute_disorder(t_stacks *stacks)
{
    t_stack *stack;
	int	mistakes;
	int	total_pairs;

    if (!stacks || stacks->a->size < 2)
        return (0);
    stack = stacks->a;
    mistakes = 0;
    total_pairs = 0;
    a = stack->node;
    while(a)
    {
        b = a->next;
        while(b)
        {
            total_pairs += 1;
            if (a->num > b->num)
                mistakes += 1;
            b = b->next;
        }
        a = a->next;
    }
    if (stacks->strategy->adaptive)
        redirect_to_right_flag(stacks, (double)mistakes / (double)total_pairs);
    return ((double)mistakes / (double)total_pairs);
}

// check if we need to use 3 of while