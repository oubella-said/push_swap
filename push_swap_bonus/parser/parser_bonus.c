/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/24 22:58:40 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

int	ft_feed_stack(char *arg, t_stacks *stacks)
{
	int		number;
	t_node	*tmp;
	int		i;
	t_node	*node;

	if (!arg || !stacks || !stacks->a)
		return (0);
	number = ft_atoi(arg);
	if (number == 0 && ft_strcmp(arg, "0"))
		return (0);
	i = 0;
	tmp = stacks->a->node;
	while (i < stacks->a->size)
	{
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

int	ft_manage_digit(int argc, char *argv[], t_stacks *stacks)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_isdigit(argv[i], stacks))
			return (0);
		i++;
	}
	return (1);
}

int	ft_manage_input(int argc, char *argv[])
{
	t_stacks	*stacks;

	stacks = ft_create_stacks(ft_create_stack('a'), ft_create_stack('b'));
	if (!stacks)
		return (0);
	if (!ft_manage_digit(argc, argv, stacks) || stacks->a->size == 0)
	{
		ft_clear_stacks(stacks);
		return (0);
	}
	if (!ft_manage_operation(stacks))
	{
		ft_clear_stacks(stacks);
		return (0);
	}
	apply_instructions(stacks);
	if (!ft_cheak_is_sorted(stacks))
		write(1, "KO\n", 3);
	else
		write(1, "OK\n", 3);
	ft_clear_stacks(stacks);
	return (1);
}

int	main(int argc, char *argv[])
{
	if (argc == 1)
		return (1);
	if (ft_manage_input(argc, argv) == 0)
	{
		ft_dprintf(2, "Error\n");
		return (1);
	}
	return (0);
}
