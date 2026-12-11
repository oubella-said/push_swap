/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:13 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/11 21:09:13 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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

int ft_atoi(const char *nptr, int *err)
{
	size_t	i;
	int		sign;
	long	result;

	if (!nptr)
	{
		*err = 1;
		return (0);
	}
	i = 0;
	result = 0;
	// while (nptr[i] == ' ' || nptr[i] >= 9 && nptr[i] <= 13)
	// 	i++;
	sign = ft_sign(nptr[i], &i);
	if (!(nptr[i] >= '0' && nptr[i] <= '9'))
		*err = 1;
	while (nptr[i] >= '0' && nptr[i] <= '9' && !*err)
	{
		result = result * 10 + nptr[i] - '0';
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			*err = 1;
		i++;
	}
	if (nptr[i])
		*err = 1;
	return ((int)(result * sign));
}
//problem 