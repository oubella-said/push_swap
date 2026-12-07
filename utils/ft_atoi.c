static int ft_sign(char nptr, size_t *i)
{
	int sign;

	sign = 1;
	if (nptr == '-' || nptr == '+')
	{
		if (nptr == '-')
			sign = -sign;
		*i = *i + 1;
	}
	return (sign);
}

int ft_atoi(const char *nptr)
{
	size_t	i;
	int		sign;
	size_t	result;

	if (!nptr)
		return (NULL);
	i = 0;
	result = 0;
	while (nptr[i] == ' ' || nptr[i] >= 9 && nptr[i] <= 13)
		i++;
	sign = ft_sign(nptr[i], &i);
	while (nptr[i] >= '0' && nptr[i] <= '9')
}