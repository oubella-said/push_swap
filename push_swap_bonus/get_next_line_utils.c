/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:56:27 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/16 22:59:03 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "get_next_line.h"

int	ft_copy(const char *s1, char *p)
{
	size_t	i;

	i = 0;
	while (s1[i])
	{
		p[i] = s1[i];
		i++;
	}
	return (i);
}
int     ft_strrlen(const char *s)
{
    if (!s)
		return 0;
	size_t     i = 0;
    while(s[i])
        i++;
    return(i);
}
char	*ft_strdup(const char *s)
{
	int	i;
	char	*p;
	int	n;

	i = 0;
	n = ft_strrlen(s);
	p = malloc(n + 1);
	if (!p)
		return (NULL);
	while (i < n)
	{
		p[i] = s[i];
		i++;
	}
	p[i] = '\0';
	return (p);
}
char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	s_allo;
	char	*p;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (!s1)
		return (ft_strdup(s2));
	if (!s2)
		return (ft_strdup(s1));
	s_allo = ft_strrlen(s1) + ft_strrlen(s2);
	p = malloc(s_allo + 1);
	if (!p)
		return (NULL);
	i = ft_copy(s1, p);
	while (s2[j])
	{
		p[i] = s2[j];
		j++;
		i++;
	}
	p[i] = '\0';
	return (p);
}
char	*ft_strchr(const char *s, int c)
{
	if (!s)
		return (NULL);
	size_t i;
	i = 0;
	while (s[i])
	{
		if (s[i] == (char)c)
			return((char *)&s[i]);
		i++;
	}
	return (NULL);
}
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	char	*p;

	i = 0;
	s_len = ft_strrlen(s);
	if (s == NULL)
		return NULL;
	if (start > s_len)
		len = 0;
	if (len > s_len - start)
		len = s_len - start;
	p = malloc(len * sizeof(char)+ 1);
	if (p == NULL)
		return (NULL);
	while (i < len)
	{
		p[i] = s[start];
		i++;
		start++;
	}
	p[i] = '\0';
	return (p);
}

// void *mj4(size_t size)
// {
// 	static int count = 0;
	
// 	count++;
// 	if (count == 10)
// 	{
// 		printf("malloc failed \n");
// 		return(NULL);
// 	}
// 	return(malloc(size));
// }