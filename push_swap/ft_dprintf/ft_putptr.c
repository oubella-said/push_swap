/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putptr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 14:39:57 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 20:55:57 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	ft_putnbr_recursive_ptr(int fd, unsigned long ptr, char *base)
{
	int	res;
	int	count;

	count = 0;
	if (ptr >= 16)
	{
		res = ft_putnbr_recursive_ptr(fd, (ptr / 16), base);
		if (res == -1)
			return (-1);
		count += res;
	}
	if (ft_putchar(fd, base[ptr % 16]) == -1)
		return (-1);
	return (count + 1);
}

int	ft_putptr(int fd, unsigned long ptr, char *base)
{
	int	res;

	if (ptr == 0)
		return (ft_putstr(fd, "(nil)"));
	if (ft_putstr(fd, "0x") == -1)
		return (-1);
	res = ft_putnbr_recursive_ptr(fd, ptr, base);
	if (res == -1)
		return (-1);
	return (res + 2);
}
