// insertion sort algorithm
#include "push_swap.h"
// مقارنة مع العدد السابق ادا اكبر نغير
void	ft_ins_sort(int *arr, int size)
{
	int	i;
	int	j;
	int num;

	i = 1;
	while (i < size)
	{
		num = arr[i];
		j = i - 1;
		while (j >= 0 && arr[j] > num)
		{
			arr[j + 1] = arr[j];
			j = j - 1;
		}
		arr[j + 1] = num;
		i++;
	}
}

// 
void	bubble_sort(t_stacks *stacks)
{
	int check;
	int i;
	int	j;

	if(!stacks ||!stacks->a || stacks->a->size < 2)
		return ;
	check = 1;
	i = 0;
	while (check && i < stacks->a->size - 1)
	{
		check = 0;
		j = 0;
		while (j < stacks->a->size)
		{
			if (j < stacks->a->size - 1 - i
				&& stacks->a->node->num > stacks->a->node->next->num)
			{
				sa(stacks);
				check = 1;
			}
			ra(stacks);
			j++;
		}
		i++;
	}
}
