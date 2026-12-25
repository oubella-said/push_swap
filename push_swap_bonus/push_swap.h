/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mgougriz <mgougriz@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 20:58:51 by mgougriz          #+#    #+#             */
/*   Updated: 2026/12/25 17:18:36 by mgougriz         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <limits.h>
# include <stdbool.h>
# include <stdarg.h>
# include <unistd.h>

typedef struct s_node
{
	int				num;
	int				rank;
	struct s_node	*next;
	struct s_node	*prev;
}					t_node;

typedef enum e_op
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
}				t_op;

typedef struct s_stack
{
	t_node	*node;
	int		size;
	char	name;
}			t_stack;

typedef struct s_strategy
{
	bool	adaptive;
	bool	simple;
	bool	medium;
	bool	complex;
}				t_strategy;

typedef struct s_bench
{
	bool	check;
	double	disorder;
	char	*stategy;
	int		total;
	int		ops[11];
}			t_bench;

typedef struct s_stacks
{
	t_stack		*a;
	t_stack		*b;
	t_strategy	*strategy;
	t_bench		*bench;
}				t_stacks;

//utils parser
int			ft_feed_stack(char *arg, t_stacks *stacks);
int			ft_manage_splits(char *arg, t_stacks *stacks);
int			ft_isdigit(char *arg, t_stacks *stacks);
int			ft_ismode(char *mode, t_stacks *stacks);
int			ft_isflag(char *flag, t_stacks *stacks);
int			ft_manage_input(int argc, char *argv[]);
void		ft_manage_modes(t_stacks *stacks);

//operations
void		sa(t_stacks *stacks);
void		sb(t_stacks *stacks);
void		ss(t_stacks *stacks);
void		pb(t_stacks *stacks);
void		pa(t_stacks *stacks);
void		ra(t_stacks *stacks);
void		rb(t_stacks *stacks);
void		rr(t_stacks *stacks);
void		rra(t_stacks *stacks);
void		rrb(t_stacks *stacks);
void		rrr(t_stacks *stacks);

//disorder
double		ft_compute_disorder(t_stacks *stacks);

//stack
t_node		*ft_create_node(int num);
t_stack		*ft_create_stack(char name);
t_stacks	*ft_create_stacks(t_stack *a, t_stack *b);
void		ft_add_back(t_stack *stack, t_node *node);
void		ft_add_front(t_stack *stack, t_node *node);
t_node		*ft_pop_front(t_stack *stack);
t_node		*ft_pop_back(t_stack *stack);
void		ft_clear_stack(t_stack **stack);
void		ft_clear_stacks(t_stacks *stacks);

//utils functions
char		**ft_split(char const *s);
int			ft_atoi(const char *nptr);
size_t		ft_strlcpy(char *dest, const char *src, size_t size);
int			ft_strcmp(const char *s1, const char *s2);

//benchmark
void		ft_benchmark(t_bench *bench);
void		ft_printdisorder(double disorder);

//dprintf // best to be in another header file
int			ft_putchar(int fd, char c);
int			ft_putstr(int fd, const char *s);
size_t		ft_strlen(const char *str);
int			ft_putnbr(int fd, int n);
int			ft_putnbr_base(int fd, unsigned int nbr, const char *base);
int			ft_putptr(int fd, unsigned long ptr, char *base);
int			ft_dprintf(int fd, const char *format, ...);

// ranking
void		ranking(t_stacks *stacks);

//simple
void		ft_selection_sort(t_stacks *stacks);
void		ft_pb_lower_value(t_stacks *stacks, int rank);

//medium 
void		ft_chunk_based(t_stacks *stacks);

//complex
void		ft_radix(t_stacks *stacks);

//adaptive
void		ft_adaptive(t_stacks *stacks);

//3 & 5 && 4 elements sort
void		ft_sort_few_num(t_stacks *stacks);

#endif