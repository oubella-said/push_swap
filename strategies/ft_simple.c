/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 16:50:30 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/13 16:51:51 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

// insertion sort algorithm
#include "push_swap.h"
// مقارنة مع العدد السابق ادا اكبر نغير
// void	ft_ins_sort(int *arr, int size)
// {
// 	int	i;
// 	int	j;
// 	int num;

// 	i = 1;
// 	while (i < size)
// 	{
// 		num = arr[i];
// 		j = i - 1;
// 		while (j >= 0 && arr[j] > num)
// 		{
// 			arr[j + 1] = arr[j];
// 			j = j - 1;
// 		}
// 		arr[j + 1] = num;
// 		i++;
// 	}
// }

// bubble_sort
// void	ft_bubble_sort(t_stacks *stacks)
// {
// 	int check;
// 	int i;
// 	int	j;

// 	if(!stacks ||!stacks->a || stacks->a->size < 2)
// 		return ;
// 	check = 1;
// 	i = 0;
// 	while (check && i < stacks->a->size - 1)
// 	{
// 		check = 0;
// 		j = 0;
// 		while (j < stacks->a->size)
// 		{
// 			if (j < stacks->a->size - 1 - i
// 				&& stacks->a->node->num > stacks->a->node->next->num)
// 			{
// 				sa(stacks);
// 				check = 1;
// 			}
// 			ra(stacks);
// 			j++;
// 		}
// 		i++;
// 	}
// }

int ft_find_the_little(t_stacks *stacks)
{
	int i;
	int num;
	t_node *tmp;
	
	tmp = stacks->a->node;
	i = 0;
	num = tmp->num;
	while(i < stacks->a->size - 1)
	{
		if (num > tmp->next->num)
			num = tmp->next->num;
		tmp = tmp->next;
		i++;
	}
	return (num);
}

int ft_position(t_stacks *stacks, int num)
{
	t_node	*tmp;
	int i;

	i = 0;
	tmp = stacks->a->node;
	while (tmp->num != num)
	{
		tmp = tmp->next;
		i++;
	}
	return (i);
}

void	ft_selection_sort(t_stacks *stacks)
{
	int num;
	int position;

	if (!stacks || !stacks->a || !stacks->b || stacks->a->size < 2)
		return ;
	while (stacks->a->size > 0)
	{
		num = ft_find_the_little(stacks);
		position = ft_position(stacks, num);
		if (position <= (stacks->a->size) / 2)
		{
			while (stacks->a->node->num != num)
				ra(stacks);
		}
		else
		{
			while (stacks->a->node->num != num)
				rra(stacks);
		}
		pb(stacks);
	}
	while (stacks->b->size > 0)
		pa(stacks);
}
