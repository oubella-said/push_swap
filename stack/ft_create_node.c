/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_node.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:11:32 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/13 13:20:52 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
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
