/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/15 12:30:10 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_manage_modes(t_stacks *stacks)
{
    double i;
	if (!stacks)
		return ;
    ranking(stacks);
    
    if (stacks->strategy->simple)
        ft_selection_sort(stacks);
    if (stacks->strategy->complex)
		return ;
        // ft_radix(stacks);
    if (stacks->strategy->medium)
        ft_chunk_based(stacks);
	if (stacks->strategy->adaptive || stacks->bench->check)
		stacks->bench->disorder = ft_compute_disorder(stacks->a);
    if (stacks->strategy->adaptive)
		return ;
        // ft_compute_disorder(stacks);
	if (stacks->bench->check)
		ft_benchmark(stacks->bench);
	
}
int ft_ismode(char *mode, t_stacks *stacks)
{
    if (!mode)
        return 0;
    if (stacks->strategy->adaptive && (stacks->strategy->simple || stacks->strategy->medium || stacks->strategy->complex))
        return 0;
    if (!ft_strcmp(mode, "--bench"))
    {
        stacks->bench->check = true;
        return 1;
    }
    return 0;
}
int     ft_isdigit(char *arg, t_stacks *stacks)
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
    if (!ft_manage_splits(arg, &space, stacks))
        return 0;
    return (1);
}
int  ft_isflag(char *flag, t_stacks *stacks)
{
    if(stacks->strategy->simple || stacks->strategy->medium || stacks->strategy->complex || stacks->strategy->adaptive)
            return 0; // check stacks first than strategy;
    else if (!ft_strcmp(flag, "--simple"))
    {
        stacks->strategy->simple = true;
        return 1;
    }
    else if (!ft_strcmp(flag, "--medium"))
    {
        stacks->strategy->medium = true;
        return 1;
    }
    else if (!ft_strcmp(flag, "--complex"))
    {
        stacks->strategy->complex = true;
        return 1;
    }
    else if (!ft_strcmp(flag, "--adaptive"))
    {
        stacks->strategy->adaptive = true;
        return 1;
    }
    return 0;
}