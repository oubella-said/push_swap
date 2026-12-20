/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_create_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: saoubell <saoubell@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 18:24:08 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/17 04:18:35 by saoubell         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"
// function to create stack
t_stack *ft_create_stack(char name)
{
    t_stack *stack;
    
    if (!name)
        return (NULL);
    stack = malloc(sizeof(t_stack));
    if(!stack)
        return(NULL);
    stack->node = NULL;
    stack->size = 0;
    stack->name = name;
    return (stack);
}
t_op_stack *ft_create_op_stack(int size)
{
    t_op_stack *op_stack;
    
    op_stack = malloc(sizeof(t_op_stack));
    if (!op_stack)
        return NULL;
    op_stack->head_op = NULL;
    op_stack->size = size;
    return (op_stack);
}
