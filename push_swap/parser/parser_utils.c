/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 20:15:44 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 21:01:59 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_manage_modes(t_stacks *stacks)
{
	if (!stacks || !stacks->strategy)
		return ;
	if (!stacks->strategy->complex && !stacks->strategy->medium
		&& !stacks->strategy->simple && !stacks->strategy->adaptive)
		stacks->strategy->adaptive = true;
	ranking(stacks);
	if (stacks->strategy->simple)
		ft_selection_sort(stacks);
	if (stacks->strategy->complex)
		ft_radix(stacks);
	if (stacks->strategy->medium)
		ft_chunk_based(stacks);
	if (stacks->strategy->adaptive)
		ft_adaptive(stacks);
	if (stacks->bench->check)
		ft_benchmark(stacks->bench);
}

int	ft_ismode(char *mode, t_stacks *stacks)
{
	if (!mode || !stacks || !stacks->strategy)
		return (0);
	if ((stacks->strategy->adaptive
			&& (stacks->strategy->simple || stacks->strategy->medium
				|| stacks->strategy->complex)) || stacks->bench->check)
		return (0);
	if (!ft_strcmp(mode, "--bench"))
	{
		stacks->bench->check = true;
		return (1);
	}
	return (0);
}

int	ft_isdigit(char *arg, t_stacks *stacks)
{
	size_t	i;

	if (!arg || !stacks)
		return (0);
	i = 0;
	while (arg[i])
	{
		if (!(arg[i] >= '0' && arg[i] <= '9')
			&& (arg[i] != 32) && (arg[i] < 9 && arg[i] > 13)
			&& (arg[i] != '-') && (arg[i] != '+'))
			return (0);
		i++;
	}
	if (!ft_manage_splits(arg, stacks))
		return (0);
	return (1);
}

int	ft_isflag(char *flag, t_stacks *stacks)
{
	if (!stacks || !stacks->strategy || stacks->strategy->simple
		|| stacks->strategy->medium || stacks->strategy->complex
		|| stacks->strategy->adaptive)
		return (0);
	else if (!ft_strcmp(flag, "--simple"))
	{
		stacks->strategy->simple = true;
		return (1);
	}
	else if (!ft_strcmp(flag, "--medium"))
	{
		stacks->strategy->medium = true;
		return (1);
	}
	else if (!ft_strcmp(flag, "--complex"))
	{
		stacks->strategy->complex = true;
		return (1);
	}
	else if (!ft_strcmp(flag, "--adaptive"))
	{
		stacks->strategy->adaptive = true;
		return (1);
	}
	return (0);
}
