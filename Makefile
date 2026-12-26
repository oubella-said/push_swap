NAME = push_swap
BONUS_NAME = checker
CC = cc
CFLAGS = -Wall -Wextra -Werror
RCS = adaptive.c \
      benchmark.c \
      five_three_strat.c \
      ft_add_back.c \
      ft_add_front.c \
      ft_atoi.c \
      ft_clear_stack.c \
      ft_clear_stacks.c \
      ft_complex.c \
      ft_create_node.c \
      ft_create_stack.c \
      ft_create_stacks.c \
      ft_disorder.c \
      ft_dprintf.c \
      ft_medium.c \
      ft_pop_back.c \
      ft_pop_front.c \
      ft_printdisorder.c \
      ft_putchar.c \
      ft_putnbr.c \
      ft_putnbr_base.c \
      ft_putptr.c \
      ft_putstr.c \
      ft_simple.c \
      ft_split.c \
      ft_strlen.c \
      ft_utils.c \
      parser.c \
      parser_utils.c \
      push.c \
      ranking.c \
      rev_rotate.c \
      rotate.c \
      swap.c
BONUS_RCS = ft_add_back.c ft_add_back_operation_b.c \
        ft_add_front.c \
        ft_atoi.c \
        ft_clear_stack.c ft_clear_operations_b.c\
        ft_clear_stacks_bonus.c \
        ft_create_node_bonus.c \
        ft_create_stack.c ft_create_op_stack_b.c\
        ft_create_stacks_bonus.c \
        ft_pop_back.c \
        ft_pop_front_bonus.c \
        ft_split.c \
        ft_utils.c \
        get_next_line.c \
        get_next_line_utils.c \
        parser_bonus.c \
        parser_utils_bonus.c \
        parser_utilss_bonus.c \
        push_bonus.c \
        rev_rotate_bonus.c \
        rotate_bonus.c \
        swap_bonus.c ft_strlen.c

OBJ = $(RCS:.c=.o)
BONUS_OBJ = $(BONUS_RCS:.c=.o)


all : $(NAME)
$(NAME) : $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

bonus : $(BONUS_NAME)
$(BONUS_NAME) : $(BONUS_OBJ)
	$(CC) $(CFLAGS) $(BONUS_OBJ) -o $(BONUS_NAME)

%.o:%.c push_swap.h push_swap_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@
clean :
	rm -f $(OBJ) $(BONUS_OBJ)
fclean : clean
	rm -f $(NAME) $(BONUS_NAME)
re : fclean all
.PHONY : clean fclean re all bonus