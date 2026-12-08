#include "push_swap.h"
#include "stdlib.h"
#include <stdio.h>

int main()
{
/*///////////////////////////////////////////////////
    t_node *head_b = malloc(sizeof(t_node));
    t_node *bb = malloc(sizeof(t_node));
    t_node *cc = malloc(sizeof(t_node));
   
//cc    
    cc->index = 2;
    cc->next = head_b;
    cc->num = 3;
    cc->prev = bb;

//bb    
    bb->index = 1;
    bb->next = cc;
    bb->num = 2;
    bb->prev = head_b;
//head_b
    head_b->index = 0;
    head_b->next = bb;
    head_b->num = 1;
    head_b->prev = cc;
//////////////////////////////////////////////////
    t_node *head = malloc(sizeof(t_node));
    t_node *b = malloc(sizeof(t_node));
    t_node *c = malloc(sizeof(t_node));
   
//c    
    c->index = 2;
    c->next = head;
    c->num = 33;
    c->prev = b;

//b    
    b->index = 1;
    b->next = c;
    b->num = 22;
    b->prev = head;
//head
    head->index = 0;
    head->next = b;
    head->num = 11;
    head->prev = c;

//////////////////////////////////////////////
    t_stack *a = malloc(sizeof(t_stack));
    a->name = 'a';
    a->node = head;
    a->size = 3;

    t_stack *B = malloc(sizeof(t_stack));
    B->name = 'b';
    B->node = head_b;
    B->size = 3;
////////////////////////////////////////////
    printf("before : %d\n", a->node->num);
    pa(a, B);
    printf("after : %d\n", a->node->num);
    printf("%d", B->node->num);
    ft_clear_stack(&a);
    ft_clear_stack(&B);
    */
    t_stacks *stacks = ft_create_stacks('a', 'b');
    ft_clear_stacks(stacks);

}