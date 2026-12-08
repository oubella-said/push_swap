/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:29:37 by saoubell          #+#    #+#             */
/*   Updated: 2026/12/23 14:03:04 by mgougriz         ###   ########.fr       */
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
int ft_feed_stack(char *arg,t_stacks *stacks)
{
    int number;
    int i = 0;
    number = ft_atoi(arg);//u should add the cheak if the numbre is more than the integer 
    if (!stacks->a->node)
    {    
        ft_add_front(stacks->a, ft_create_node(number));
        //printf("%d", number);
        return 1;
    }
    while(i < stacks->a->size)
    {
        
        if (stacks->a->node->num == number)
            return 0;
        i++;
    }
    ft_add_back(stacks->a, ft_create_node(number));
    //printf("%d", number);
    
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
    if(stacks->strategy->simple || stacks->strategy->medium || stacks->strategy->complex)
            return 0;
    else if (!strcmp(flag, "--simple"))
    {
        stacks->strategy->simple = true;
        return 1;
    }
    else if (!strcmp(flag, "--medium"))
    {
        stacks->strategy->medium = true;
        return 1;
    }
    else if (!strcmp(flag, "--complex"))
    {
        stacks->strategy->complex = true;
        return 1;
    }
    else if (!strcmp(flag, "--bench"))
    {
        if(!stacks || !stacks->bench || stacks->bench->check)//fix add : add a ft_is_mode
            return 0;
        stacks->bench->check = true;
        return 1;
    }
    else if (!strcmp(flag, "--adaptive"))
    {
        if(stacks->strategy->adaptive)//fix 
            return 0;
        stacks->strategy->adaptive = true;
        return 1;
    }
    return 0;
}
void ggprint(t_stacks *stacks)
{
    t_node  *tmp = stacks->a->node;
    int i;

    i = 0;
    while (i < stacks->a->size)
    {
        printf("%d", tmp->num);
        tmp = tmp->next;
        i++;
    }
}

void	ft_sort_argv(int argc, char **argv)
{
	int i;
	int	j;

	i = 1;
	j = 1;
	while (i < argc)
    {
        if(!ft_isflag(argv[i]))
        {
            ft_swap_str(argv[i], );
        }
        i++;
    }
}
int  ft_manage_input(int argc, char *argv[])    
{
    int  i;
	t_stack *a;
	t_stack *b;
	t_stacks	*stacks;

	a = ft_create_stack('a');
	b = ft_create_stack('b');
	if (!a || !b)
	{
		if (a)
			ft_clear_stack(&a);
		if (b)
			ft_clear_stack(&b);
		return (0);
	}
    stacks = ft_create_stacks(a, b);
    if (!stacks)
	{
		ft_clear_stack(&a);
		ft_clear_stack(&b);
        return (0);
	}
	ft_sort_argv(int argc, char **argv);
    i = 1;
    while (i < argc)
    {
        if(!ft_isdigit(argv[i], stacks) && !ft_isflag(argv[i], stacks))
        {
            ft_clear_stacks(stacks);
            return 0;
        }
        i++;
    }
    ggprint(stacks);
    return 1;
}
int     main(int argc, char *argv[])
{
    if (argc <= 1)
        return (0);
    ft_manage_input(argc, argv);
}