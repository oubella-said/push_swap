/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:17:13 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 20:49:55 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_sign(char nptr, size_t *i)
{
	int	sign;

	sign = 1;
	if (nptr == '-' || nptr == '+')
	{
		if (nptr == '-')
			sign = -sign;
		*i = *i + 1;
	}
	return (sign);
}

// result = 2147483647 + 1, sign = -1

int	ft_atoi(const char *nptr)
{
	size_t	i;
	int		sign;
	long	result;

	if (!nptr)
		return (0);
	i = 0;
	result = 0;
	while (nptr[i] == ' ' || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	sign = ft_sign(nptr[i], &i);
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + nptr[i] - '0';
		if (result * sign < INT_MIN)
			return (0);
		if (result * sign > INT_MAX )
			return (0);
		i++;
	}
	if (nptr[i])
		return (0);
	return ((int)(result * sign));
}
