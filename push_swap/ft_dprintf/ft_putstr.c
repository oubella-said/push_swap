/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 14:15:06 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/09 17:12:29 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_dprintf.h"

int	ft_putstr(int fd, const char *s)
{
	size_t	count;

	if (!s)
		return (ft_putstr(fd, "(null)"));
	count = 0;
	while (s[count])
	{
		if (ft_putchar(fd, s[count]) == (-1))
			return (-1);
		count++;
	}
	return (count);
}
