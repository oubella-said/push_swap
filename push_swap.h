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



#endif