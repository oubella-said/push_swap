/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stacks.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 22:51:15 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/25 17:11:22 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_bench	*ft_create_bench(void)
{
	t_bench	*bench;
	int		i;

	bench = malloc(sizeof(t_bench));
	if (!bench)
		return (NULL);
	bench->check = false;
	bench->disorder = 0;
	bench->stategy = NULL;
	bench->total = 0;
	i = 0;
	while (i < 11)
	{
		bench->ops[i] = 0;
		i++;
	}
	return (bench);
}

t_strategy	*ft_create_strategy(void)
{
	t_strategy	*strategy;

	strategy = malloc(sizeof(t_strategy));
	if (!strategy)
		return (NULL);
	strategy->adaptive = false;
	strategy->simple = false;
	strategy->medium = false;
	strategy->complex = false;
	return (strategy);
}

t_stacks	*ft_create_stacks(t_stack *a, t_stack *b)
{
	t_stacks	*stacks;
	t_strategy	*strategy;
	t_bench		*bench;

	stacks = malloc(sizeof(t_stacks));
	strategy = ft_create_strategy();
	bench = ft_create_bench();
	if (!strategy || !bench || !stacks || !a || !b)
	{
		if (a)
			ft_clear_stack(&a);
		if (b)
			ft_clear_stack(&b);
		if (strategy)
			free(strategy);
		if (bench)
			free(bench);
		free(stacks);
		return (NULL);
	}
	stacks->a = a;
	stacks->b = b;
	stacks->strategy = strategy;
	stacks->bench = bench;
	return (stacks);
}
