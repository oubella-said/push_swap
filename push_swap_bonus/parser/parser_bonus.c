/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser_bonus.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/21 16:42:03 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"

int ft_feed_stack(char *arg,t_stacks *stacks)
{
    int number;
    t_node *tmp;
    int i;
    
    i = 0;
    number = ft_atoi(arg);
    if (number == 0 && ft_strcmp(arg, "0"))
        return 0;
    if (!stacks->a->node)
    {    
        ft_add_front(stacks->a, ft_create_node(number));
        return 1;
    }
    tmp = stacks->a->node;
    while(i < stacks->a->size)
    {
        if (tmp->num == number)
            return 0;
        i++;
        tmp = tmp->next;
    }
    ft_add_back(stacks->a, ft_create_node(number));
    return 1;
}

int ft_manage_splits(char *arg, t_stacks *stacks)
{
    char **args;
    int i;
    
    i = 0;
    args = ft_split(arg, ' ');
    while(args[i])
    {
        if (!ft_feed_stack(args[i], stacks))
            return 0;
		free(args[i]);
        i++;
    }
	free(args);
    return 1;
}

int  ft_manage_input(int argc, char *argv[])    
{
    int  i;
	t_stacks	*stacks;

    stacks = ft_create_stacks(ft_create_stack('a'), ft_create_stack('b'));
    if (!stacks)
        return (0);
    i = 1;
    while (i < argc)
    {
        if(!ft_isdigit(argv[i], stacks))
        {
            ft_clear_stacks(stacks);
            return 0;
        }
        i++;
    }
	if(stacks->a->size <= 1)
        return 0;
    if (!ft_manage_operation(stacks))
        return 0;
    apply_instructions(stacks);
    if (!ft_cheak_is_sorted(stacks))
        write(1, "ko\n", 3);
    else
        write(1, "ok\n", 3);
    return 1;
}

int     main(int argc, char *argv[])
{
    if (ft_manage_input(argc, argv) == 0)
    {
        write(2, "Error\n", 6);
        return 0;
    }
}