/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/07 18:29:39 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
the function that would take the output from
the usre and feed it to teh outher functions
*/
#include "../push_swap.h"
#include <string.h>
char	**ft_split(char const *s, char c);
int	ft_atoi(const char *nptr);
int ft_feed_stack(char *arg)
{
    int i;
    i = ft_atoi(arg);
    printf("%d", i);
    return 1;
    
}

int ft_manage_splits(char *arg, int *space)
{
    char **args;
    int i;
    
    if (!args || !*args)
        return 0;
    if (!space)
        if (!ft_feed_stack(arg))
            return (0);
    i = 0;
    args = ft_split(arg, ' ');
    while(args[i])
    {
        if (!ft_feed_stack(args[i]))
            return 0;
        i++;
    }
    return 1;
}
int     ft_isdigit(char *arg)
{
    int space = 0;
    size_t i = 0;
    
    if (!arg)
        return (0);
    while(arg[i])
    {
        if (!(arg[i] >= '0' && arg[i] <= '9') && (arg[i] != 32) && (arg[i] != '-') )
            return(0);
        i++;
        space++;
    }
    if (!ft_manage_splits(arg, &space))
        return 0;
    return (1);
}
int  ft_isflag(char *flag, t_stacks *stacks)
{
    if (!strcmp(flag, "--simple"))
    {
        if(stacks->stratigie->simple)
            return 0;
        stacks->stratigie->simple = true;
        return 1;
    }
    else if (!strcmp(flag, "--medium"))
    {
        if(stacks->stratigie->medium)
            return 0;
        stacks->stratigie->medium = true;
        return 1;
    }
    else if (!strcmp(flag, "--complex"))
    {
        if(stacks->stratigie->complex)
            return 0;
        stacks->stratigie->complex = true;
        return 1;
    }
    else if (!strcmp(flag, "--bench"))
    {
        if(stacks->bench)
            return 0;
        stacks->bench = true;
        return 1;
    }
    else if (!strcmp(flag, "--adaptive"))
    {
        if(stacks->stratigie->adaptive)
            return 0;
        stacks->stratigie->adaptive = true;
        return 1;
    }
    return 0;
}
    
void ft_manage_input(int argc, char *argv[])    
{
    int  i;
    
    t_stacks *stacks = ft_create_stacks('a', 'b');
    if (!stacks)
        return ;
    i = 1;
    while (argc > 0)
    {
        if(!ft_isdigit(argv[i]) && !ft_isflag(argv[i], stacks))
            return ;
        i++;
        argc--;
    }
}
int     main(int argc, char *argv[])
{
    if (argc <= 1)
        return (0);
    ft_manage_input(argc, argv);
}