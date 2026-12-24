/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:40:33 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 20:55:51 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_putnbr(int fd, int n)
{
	int	count;
	int	res;

	if (n == -2147483648)
	{
		return (ft_putstr(fd, "-2147483648"));
	}
	count = 0;
	if (n < 0)
	{
		if (ft_putchar(fd, '-') == -1)
			return (-1);
		count++;
		n = -n;
	}
	if (n >= 10)
	{
		res = ft_putnbr(fd, (n / 10));
		if (res == -1)
			return (-1);
		count += res;
	}
	if (ft_putchar(fd, (n % 10) + '0') == -1)
		return (-1);
	return (count + 1);
}
