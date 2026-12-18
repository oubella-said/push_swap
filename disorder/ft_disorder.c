/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 20:26:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/18 23:01:03 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include"../push_swap.h"

double ft_compute_disorder(t_stacks *stacks)
{
	int		i;
	int		j;
	int 	mistakes;
	int 	total_pairs;
	t_node	*tmp;
	t_stack *a;
	
	if (!stacks)
        return (0);
	mistakes = 0;
	total_pairs = 0;
	i = 0;
	a = stacks->a;
	while (i < stacks->a->size)
	{
		j = i + 1;
		tmp = a->node->next;
		while (j <stacks->a->size)
		{
			total_pairs++;
			if (a->node->num > tmp->num)
				mistakes++;
			tmp = tmp->next;
			j++;
		}
		a->node = a->node->next;
		i++;
	}
	// if (stacks->strategy->adaptive)
    //     redirect_to_right_flag(stacks, (double)mistakes / (double)total_pairs);
   	return ((double)mistakes / (double)total_pairs);
}
