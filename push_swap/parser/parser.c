/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/24 22:42:27 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
#include "stdio.h"

// GOAT Arthur asks: What is feed ??? you can't answer ==?> Rjaaa3
int	ft_feed_stack(char *arg, t_stacks *stacks)
{
	int		number;
	t_node	*node;
	int		i;
	t_node	*tmp;

	// Arthur said: Dead code here
	if (!arg || !stacks || !stacks->a)
		return (0);
	number = ft_atoi(arg);
	if (number == 0 && ft_strcmp(arg, "0"))
		return (0);
	tmp = stacks->a->node;
	i = 0;
	while (i < stacks->a->size)
	{
		// Ok, Ok: Check duplicate good work!!
		if (tmp->num == number)
			return (0);
		i++;
		tmp = tmp->next;
	}
	node = ft_create_node(number);
	if (!node)
		return (0);
	ft_add_back(stacks->a, node);
	return (1);
}

int	ft_manage_splits(char *arg, t_stacks *stacks)
{
	char	**args;
	int		i;

	if (!arg || !stacks)
		return (0);
	// GOAT Arthur asks: Why not all white spaces ? you can't  answer ==?> Rjaaa3
	args = ft_split(arg, ' ');
	if (!args || !*args)
		return (0);
	i = 0;
	while (args[i])
	{
		if (!ft_feed_stack(args[i], stacks))
		{
			while (args[i])
				free(args[i++]);
			free(args);
			return (0);
		}
		free(args[i]);
		i++;
	}
	free(args);
	return (1);
}

int	ft_manage_input(int argc, char *argv[])
{
	int			i;
	t_stacks	*stacks;

	stacks = ft_create_stacks(ft_create_stack('a'), ft_create_stack('b'));
	if (!stacks)
		return (0);
	i = 1;
	while (i < argc)
	{
		if (!ft_isdigit(argv[i], stacks) && !ft_isflag(argv[i], stacks)
			&& !ft_ismode(argv[i], stacks))
		{
			ft_clear_stacks(stacks);
			return (0);
		}
		i++;
	}
	if (stacks->a->size <= 1)
		return 0;
	if (!stacks->strategy->complex && !stacks->strategy->medium
		&& !stacks->strategy->simple && !stacks->strategy->adaptive)
		stacks->strategy->adaptive = true;
	ft_manage_modes(stacks);
	ft_clear_stacks(stacks);
	return (1);
}

int	main(int argc, char *argv[])
{
	// Added by the GOAT Arthur:
	// if (argc == 1)
	// 	return (1);
	if (ft_manage_input(argc, argv) == 0)
	{
		ft_dprintf(2, "Error\n");
		return (-1);
	}
	// Arthur: Where is the return of the main function ??
}
