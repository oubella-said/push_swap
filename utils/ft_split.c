/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:20:09 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/08 10:20:09 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static size_t ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	lendest;

	i = 0;
	if (!src)
		return (0);
	lensrc = ft_strlen(src);
	if (size == 0)
		return (lensrc);
	if (!dest)
		return(0);
	while (i < size - 1 && src[i])
	{
		dest[i] = src[i];
		i++;
	}
	dest[i] = '\0';
	return (lensrc);
}
static size_t   ft_count_size(const char *s, char c)
{
    size_t  i;
    size_t  count;
    size_t  is_words;

    i = 0;
    count = 0;
    is_words = 0;
    while (s[i])
    {
        if (s[i] != c && !is_words)
        {
            is_words = 1;
            count++;
        }
        else if (s[i] == c)
            is_words = 0;
        i++;
    }
    return (count);
}

static int  ft_create_string(char **arr, size_t place, size_t buffer)
{
    size_t  i;

    i = 0;
    arr[place] = malloc(buffer);
    if (arr[place] == NULL)
    {
        while (i < place)
        {
            free(arr[i]);
            i++;
        }
        free(arr);
        return (1);
    }
    return (0);
}

static int ft_count_char(char **arr, const char *s, char c)
{
    size_t  i;
    size_t  j;
    size_t  len;

    i = 0;
    j = 0;
    while (s[i])
    {
        while (s[i] && s[i] == c)
            i++;
        len = 0;
        while (s[i] && s[i] != c)
        {
            len++;
            i++;
        }
        if (len)
        {
            if (ft_create_string(arr, j, len + 1))
                return (1);
            ft_strlcpy(arr[j], &s[i - len], len + 1);
            j++;
        }
    }
    return (0);
}

char    **ft_split(const char *s, char c)
{
    size_t  size;
    char    **arr;

    if (!s)
        return (NULL);
    size = ft_count_size(s, c);
    arr = malloc ((size + 1) * sizeof(char *));
    if (!arr)
        return (NULL);
    arr[size] = NULL;
    if (ft_count_char(arr, s, c))
        return (NULL);
    return (arr);
}