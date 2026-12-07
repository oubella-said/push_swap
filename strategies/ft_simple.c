// insertion sort algorithm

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