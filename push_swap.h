#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

#include "stdlib.h"
#include <stdio.h>
typedef struct s_node
{
    int num;
    int index;
    //int rank;
    struct s_node *next;
    struct s_node *prev;
}               t_node;

typedef struct s_stack
{
    t_node *node;
    int size;
    char name;
}               t_stack;


//operations
void sa(t_stack *a);
void sb(t_stack *b);
void ss(t_stack *a, t_stack *b);
void pa(t_stack *a, t_stack *b);


//node operation
t_node  *ft_create_node(int num);
void    ft_add_back(t_stack *stack, t_node *node);
void    ft_add_front(t_stack *stack, t_node *node);

//stack operations
t_node  *ft_pop_front(t_stack *stack);
t_node  *ft_pop_back(t_stack *stack);
t_stack *ft_create_stack(char name);
void    ft_clear_stack(t_stack **stack);

#endif