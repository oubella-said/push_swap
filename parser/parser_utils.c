/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:58:46 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/07 10:52:25 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i])
		i++;
	return (i);
}

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	src_len;
	size_t	i;

	i = 0;
	src_len = ft_strlen(src);
	if (size == 0)
	{
		return (src_len);
	}
	while (src[i] && i < size - 1)
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (src_len);
}
static int	allo(char **v, int position, int len)
{
	int	i;

	v[position] = malloc((len + 1) * sizeof(char));
	i = 0;
	if (v[position] == NULL)
	{
		while (i < position)
		{
			free(v[i]);
			i++;
		}
		free(v);
		return (0);
	}
	return (1);
}

static int	ft_countall(int *i, char const *s, char sep)
{
	int	len;

	len = 0;
	while (s[*i] != sep && s[*i])
	{
		len++;
		(*i)++;
	}
	return (len);
}

static int	m_allo_copy(char **v, char const *s, char sep)
{
	int	i;
	int	len;
	int	start;
	int	position;

	i = 0;
	position = 0;
	while (s[i])
	{
		len = 0;
		while (s[i] == sep)
			i++;
		start = i;
		len = ft_countall(&i, s, sep);
		if (len)
		{
			if (!allo(v, position, len))
				return (0);
			ft_strlcpy(v[position], &s[start], len + 1);
			position++;
		}
	}
	v[position] = NULL;
	return  (1);
}

static size_t	c_words(char const *s, char c)
{
	size_t	w;
	size_t	i;

	i = 0;
	w = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i])
		{
			w++;
			while (s[i] != c && s[i])
				i++;
		}
	}
	return (w);
}

char	**ft_split(char const *s, char c)
{
	char	**v;
	size_t	words;

	if (!s)
		return (NULL);
	words = c_words(s, c);
	v = malloc((words + 1) * sizeof(char *));
	if (!v)
		return (NULL);
	if (!m_allo_copy(v, s, c))
		return (NULL);
	return (v);
}
int	ft_atoi(const char *nptr)
{
	int		i;
	int		signe;
	long	result;

	i = 0;
	signe = 1;
	result = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == 32)
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			signe *= -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		result = result * 10 + nptr[i] - 48;
		i++;
	}
	return ((int)(signe * result));
}