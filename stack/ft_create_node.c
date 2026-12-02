/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_node.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:11:32 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/02 20:29:44 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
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
    return (node);
}
