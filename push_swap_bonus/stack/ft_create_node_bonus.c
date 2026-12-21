/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_node_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:11:32 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 12:18:07 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap_bonus.h"
// function to create the node
t_node  *ft_create_node(int num)
{
    t_node  *node;
    
    node = malloc(sizeof(t_node));
    if(!node)
        return (NULL);
    node->num = num;
    node->next = NULL;
    node->prev = NULL;
    node->rank = 0;
    return (node);
}
t_operation  *ft_creat_operation(t_op op)
{
    t_operation  *operation;
    
    operation = malloc(sizeof(t_operation));
    if(!operation)
        return (NULL);
    operation->op = op;
    operation->next = NULL;
    operation->prev = NULL;
    return (operation);
}