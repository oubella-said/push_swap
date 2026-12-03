#include "push_swap.h"
#include "stdlib.h"
#include <stdio.h>

int main()
{
    t_node *head = malloc(sizeof(t_node));
    t_node *b = malloc(sizeof(t_node));
    t_node *c = malloc(sizeof(t_node));
   
//c    
    c->index = 2;
    c->next = head;
    c->num = 5;
    c->prev = b;

//b    
    b->index = 1;
    b->next = c;
    b->num = 6;
    b->prev = head;
//head
    head->index = 0;
    head->next = b;
    head->num = 5;
    head->prev = c;


    t_stack *a = malloc(sizeof(t_stack));
    a->name = 'a';
    a->node = head;
    a->size = 3;
    printf("before : %d\n", a->node->num);
    sa(a);
    printf("after : %d", a->node->num);



}