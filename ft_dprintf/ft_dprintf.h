/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_dprintf.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 10:38:53 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/09 17:06:59 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_DPRINTF_H
# define FT_DPRINTF_H

# include <stdarg.h>
# include <unistd.h>

int		ft_putchar(int fd, char c);
int		ft_putstr(int fd, const char *s);
size_t	ft_strlen(const char *str);
int		ft_putnbr(int fd, int n);
int		ft_putnbr_base(int fd, unsigned int nbr, const char *base);
int		ft_putptr(int fd, unsigned long ptr, char *base);
int		ft_dprintf(int fd, const char *format, ...);

#endif