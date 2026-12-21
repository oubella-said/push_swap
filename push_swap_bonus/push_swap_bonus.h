/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.h                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/21 12:33:37 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/21 16:44:40 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
#define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <stdbool.h>
# include <stdarg.h> // best to be in another header file
# include <unistd.h> // best to be in another header file
// # include "get_next_line.h"


typedef struct s_node
{
    int num;
    int index;
    int rank;
    struct s_node *next;
    struct s_node *prev;
}               t_node;

typedef	enum e_op
{
	op_sa,
	op_sb,
	op_ss,
	op_pa,
	op_pb,
	op_ra,
	op_rb,
	op_rr,
	op_rra,
	op_rrb,
	op_rrr
}			t_op;

typedef struct s_stack
{
    t_node *node;
    int size;
    char name;
}               t_stack;
/// //// //////////////////////////

typedef struct s_operation
{
    t_op op;
    struct s_operation *next;
	struct s_operation *prev;
	int size;
}               t_operation;

typedef struct s_op_stack
{
    t_operation *head_op;
	int size;
}               t_op_stack;

////////////////////////////
typedef struct s_stacks
{
    t_stack	*a;
    t_stack	*b;
	t_op_stack *op_stack;
}               t_stacks;

//operations
void sa(t_stacks *stacks);
void sb(t_stacks *stacks);
void ss(t_stacks *stacks);
void pb(t_stacks *stacks);
void pa(t_stacks *stacks);
void ra(t_stacks *stacks);
void rb(t_stacks *stacks);
void rr(t_stacks *stacks);
void rra(t_stacks *stacks);
void rrb(t_stacks *stacks);
void rrr(t_stacks *stacks);

//node operation
t_node  *ft_create_node(int num);
void    ft_add_back(t_stack *stack, t_node *node);
void    ft_add_front(t_stack *stack, t_node *node);

//stack operations
t_node  *ft_pop_front(t_stack *stack);
t_node  *ft_pop_back(t_stack *stack);
t_stack *ft_create_stack(char name);
void    ft_clear_stack(t_stack **stack);

//stacks operations
void    ft_clear_stacks(t_stacks *stacks);
t_stacks *ft_create_stacks(t_stack *a, t_stack *b);

//utils functions
char	**ft_split(char const *s, char c);
int	ft_atoi(const char *nptr);
size_t ft_strlcpy(char *dest, const char *src, size_t size);
int	ft_strcmp(const char *s1, const char *s2);

//utils parser
int ft_feed_stack(char *arg,t_stacks *stacks);
int ft_manage_splits(char *arg, t_stacks *stacks);
int     ft_isdigit(char *arg, t_stacks *stacks);
int  ft_manage_input(int argc, char *argv[]);

//dprintf

size_t	ft_strlen(const char *str);
//bonus disguintch
int ft_manage_operation(t_stacks *stacks);
t_operation  *ft_creat_operation(t_op op);
t_op_stack *ft_create_op_stack(int size);
void ft_add_back_operation(t_op_stack *op_stack, t_operation *operation);
void apply_instructions(t_stacks *stacks);
int ft_cheak_is_sorted(t_stacks *stacks);


/////////////////get_next_line////////////////////////////////////////////////////////////////////
// char	*ft_strjoin(char const *s1, char const *s2);
// char    *ft_strchr(const char *s, int c);
// char    *get_next_line(int fd);
// char	*ft_substr(char const *s, unsigned int start, size_t len);
// int     ft_strrlen(const char *s);
// char	*ft_strdup(const char *s);
// #include <stddef.h>
// #include <stdlib.h>
// #include <unistd.h>
// #include <fcntl.h>
// #include <stdio.h>
// #ifndef BUFFER_SIZE
// # define BUFFER_SIZE 1
// #endif
////////////////////////////////////////////////////////////////////////////////////////////////////
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42

# endif

char	*ft_strjoin(char *s1, char *s2);
int		ft_find(const char *s, const char c);
char	*get_next_line(int fd);
size_t	ft_strrlen(const char *s);

#endif