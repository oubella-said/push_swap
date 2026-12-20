/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/22 23:56:09 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/17 05:48:42 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
char *Last_return_before_EOF(char **s, char *buffer_helper)
{
    char *line;
    
    line = *s;
    free(buffer_helper);
    *s = NULL;
    return (line);
}
char *nothing_have_been_read(char **s,char *buffer_helper)
{
    free(*s);
    *s = NULL;
    free(buffer_helper);
    return (NULL); 
}
char *retrive_rest_line(char **s, char *found_new_line, char *buffer_helper)
{
    char *rest;
    char *line;
    
    line = NULL;
    rest = ft_substr(*s, found_new_line - *s + 1, ft_strrlen(*s) - (found_new_line - *s + 1));
    line = ft_substr(*s, 0, found_new_line - *s );//it was +1 so i removed so the newline is not returned
    free(*s);
    free(buffer_helper);
    *s = rest;
    return (line);
}
int read_new_line(int fd, char **s, char **found_new_line, char **buffer_helper)
{
    char *line;
    int r;
    r = read(fd, *buffer_helper, BUFFER_SIZE);
    if (r <= 0)
        return -1;
    
    (*buffer_helper)[r] = '\0';
    line = ft_strjoin(*s, *buffer_helper);
    free(*s);
    *s = line;
    *found_new_line = ft_strchr(*s, '\n');
    return (r);
}
char    *get_next_line(int fd)
{
    char	*buffer_helper;
    static char *s;
    int r ;
    char *found_new_line;

    r = 1;
    if (BUFFER_SIZE < 0 || fd < 0)
        return(NULL);
    found_new_line = ft_strchr(s, '\n');
    if (found_new_line)
        return (retrive_rest_line(&s, found_new_line, NULL));
    buffer_helper = malloc((size_t)BUFFER_SIZE + 1);
    if (!buffer_helper)
        return(NULL);
    while (!found_new_line && r > 0)
        r = read_new_line(fd, &s, &found_new_line, &buffer_helper);
    if (!s || !*s)//if we reached the end of the file and we haven not read anything
        return (nothing_have_been_read(&s, buffer_helper));
    if (!found_new_line)//this is for the last return definitly ther eill be no \n  
        return (Last_return_before_EOF(&s, buffer_helper));
    return(retrive_rest_line(&s, found_new_line, buffer_helper));
}
