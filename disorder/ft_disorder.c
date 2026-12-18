/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/18 16:09:16 by mgougriz         ###   ########.fr       */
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
        ft_radix(stacks);
        return ;
    }
}
// static int	ft_get(t_stack *stack, int index)
// {
// 	t_node	*node;
    
// 	node = stack->node;
// 	while (index > 0)
// 	{
// 		node = node->next;
// 		index--;
// 	}
// 	return (node->num);
// }

// double	ft_compute_disorder(t_stacks *stacks)
// {
//     t_stack *stack;
// 	int	mistakes;
// 	int	total_pairs;
// 	int	i;
// 	int	j;

//     if (!stacks || stacks->a->size < 2)
//         return (0);
//     stack = stacks->a;
//     mistakes = 0;
//     total_pairs = 0;
//     i = 0;
//     while(i < stack->size)
//     {
//         j = i + 1;
//         while(j < stack->size)
//         {
//             total_pairs += 1;
//             if (ft_get(stack, i) > ft_get(stack, j))
//                 mistakes += 1;
//             j++;
//         }
//         i++;
//     }
//     if (stacks->strategy->adaptive)
//         redirect_to_right_flag(stacks, (double)mistakes / (double)total_pairs);
//     return ((double)mistakes / (double)total_pairs);
// }

double ft_compute_disorder(t_stacks *stacks)
{
	t_node	*i;
	t_node	*j;
	int mistakes;
	int total_pairs;
	
	if (!stacks || stacks->a->size < 2)
        return (0);
	mistakes = 0;
	total_pairs = 0;
	i = stacks->a->node;
	while (i->next != stacks->a->node)
	{
		j = i->next;
		while (j != stacks->a->node)
		{
			total_pairs++;
			if (i->num > j->num)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (stacks->strategy->adaptive)
        redirect_to_right_flag(stacks, (double)mistakes / (double)total_pairs);
   	return ((double)mistakes / (double)total_pairs);
}
