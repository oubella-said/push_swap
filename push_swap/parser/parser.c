/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/22 10:19:09 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
	tmp = stacks->a->node;
	i = 0;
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

void	*ft_malloc(size_t size)
{
	static int count;

	count++;
	if (count == 5)
		return (NULL);
	return (malloc(size));
}

int	ft_manage_splits(char *arg, t_stacks *stacks)
{
	char	**args;
	int		i;

	if (!arg || !stacks)
		return (0);
	i = 0;
	args = ft_split(arg, ' ');
	if (!args)
		return (0);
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

	if (!argc || !argv)
		return (0);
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
	if (!stacks->strategy->complex && !stacks->strategy->medium
		&& !stacks->strategy->simple && !stacks->strategy->adaptive)
		stacks->strategy->adaptive = true;
	ft_manage_modes(stacks);
	ft_clear_stacks(stacks);
	return (1);
}

int	main(int argc, char *argv[])
{
	if (ft_manage_input(argc, argv) == 0)
	{
		ft_dprintf(2, "Error\n");
		return (-1);
	}
}
