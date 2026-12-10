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
void	bubble_sort(t_stack *stack)
{
	int check;
	int i;
	int	j;
	t_node	*tmp;
	if(!stack ||!stack->node || stack->size < 2)
		return ;
	check = 1;
	i = 0;
	while (check)
	{
		check = 0;
		j = 0;
		tmp = stack->node;
		while (j < stack->size - 1 - i)
		{
			if (tmp->num > tmp->next->num)
			{
				sa(stack);
				check = 1;
			}
			ra(stack);
			tmp = stack->node;
			j++;
		}
		i++;
	}
}