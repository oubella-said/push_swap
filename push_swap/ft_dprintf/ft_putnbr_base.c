/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:13:38 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 20:55:45 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_putnbr_recursive(int fd, unsigned int n,
			unsigned int size, const char *base)
{
	int	rec;
	int	count;

	count = 0;
	if (n >= size)
	{
		rec = ft_putnbr_recursive(fd, (n / size), size, base);
		if (rec == -1)
			return (-1);
		count += rec;
	}
	if (ft_putchar(fd, base[n % size]) == -1)
		return (-1);
	return (count + 1);
}

int	ft_putnbr_base(int fd, unsigned int nbr, const char *base)
{
	size_t	size;

	size = ft_strlen(base);
	return (ft_putnbr_recursive(fd, nbr, (unsigned int)size, base));
}
