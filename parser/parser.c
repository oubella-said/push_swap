/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/18 21:49:13 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*
the function that would take the output from
the usre and feed it to teh outher functions
*/
#include "../push_swap.h"
#include "unistd.h"
void kgggprint(t_stacks *stacks)
{
    t_node  *tmp = stacks->b->node;
    int i;
    i = 0;
    while (i < stacks->b->size)
    {
        printf("%d", tmp->rank);
        printf(" ");
        tmp = tmp->next;
        i++;
    }
    printf("\n");
}
int ft_feed_stack(char *arg,t_stacks *stacks)
{
    int number;
    t_node *tmp;
    int i;
    
    i = 0;
    number = ft_atoi(arg);// 44-5 fix this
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

int ft_manage_splits(char *arg, int *space, t_stacks *stacks)
{
    char **args;
    int i;
    
    if (!space)
        if (!ft_feed_stack(arg, stacks))
            return (0);
    i = 0;
    args = ft_split(arg, ' ');
    while(args[i])
    {
        if (!ft_feed_stack(args[i], stacks))
            return 0;
        i++;
    }
    return 1;
}

void ggprint(t_stacks *stacks)
{
    t_node  *tmp = stacks->a->node;
    int i;

    i = 0;
    while (i < stacks->a->size)
    {
        printf("%d", tmp->num);
        printf("  ");
        tmp = tmp->next;
        i++;
    }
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
        if(!ft_isdigit(argv[i], stacks) && !ft_isflag(argv[i], stacks) && !ft_ismode(argv[i], stacks))
        {
            ft_clear_stacks(stacks);
            return 0;
        }
        i++;
    }
    if (!stacks->strategy->complex && !stacks->strategy->medium && !stacks->strategy->simple && !stacks->strategy->adaptive)
        stacks->strategy->adaptive = true;
    ft_manage_modes(stacks);
    
    return 1;
}

int     main(int argc, char *argv[])
{
    if (argc <= 1)
    {
        write(2,"\n", 1);
        return (0);
    }
    if (ft_manage_input(argc, argv) == 0)
    {
        write(2, "Error\n", 6);
        return 0;
    }
}