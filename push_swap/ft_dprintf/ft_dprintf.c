/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:49 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/24 20:55:34 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	ft_is_in_set(const char *s, char c)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == c)
			return (1);
		i++;
	}
	return (0);
}

static int	ft_check(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
	{
		if (s[i] == '%')
		{
			if (!s[i + 1])
				return (-1);
			i++;
		}
		i++;
	}
	return (0);
}

static int	ft_which_conversions(int fd, char c, va_list args)
{
	if (c == 'c')
		return (ft_putchar(fd, va_arg(args, int)));
	else if (c == 's')
		return (ft_putstr(fd, va_arg(args, char *)));
	else if (c == 'd' || c == 'i')
		return (ft_putnbr(fd, va_arg(args, int)));
	else if (c == 'u')
		return (ft_putnbr_base(fd, va_arg(args, unsigned int), "0123456789"));
	else if (c == 'x')
		return (ft_putnbr_base(fd, va_arg(args, unsigned int),
				"0123456789abcdef"));
	else if (c == 'X')
		return (ft_putnbr_base(fd, va_arg(args, unsigned int),
				"0123456789ABCDEF"));
	else if (c == '%')
		return (ft_putchar(fd, '%'));
	else if (c == 'p')
		return (ft_putptr(fd, (unsigned long)va_arg(args, void *),
				"0123456789abcdef"));
	return (-1);
}

int	ft_dprintf(int fd, const char *format, ...)
{
	size_t	i;
	size_t	count;
	int		res;
	va_list	args;

	if (!format || ft_check(format) || write(fd, 0, 0) == -1)
		return (-1);
	va_start(args, format);
	i = 0;
	count = 0;
	res = 0;
	while (res != -1 && format[i])
	{
		if (format[i] == '%' && ft_is_in_set("cspdiuxX%", format[i + 1]))
			res = ft_which_conversions(fd, format[++i], args);
		else
			res = ft_putchar(fd, format[i]);
		count += res;
		i++;
	}
	va_end(args);
	if (res == -1)
		return (-1);
	return (count);
}
