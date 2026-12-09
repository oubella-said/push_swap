NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Werror
SRC = ft_dprintf.c \
		ft_putchar.c \
		ft_putnbr_base.c \
		ft_putptr.c \
		ft_putnbr.c \
		ft_putstr.c \
		ft_strlen.c
OBJS = $(SRC:%.c=%.o)
AR = ar
ARFLAGS = rcs
HEADER = ft_dprintf.h

all: ${NAME}

${NAME}: $(OBJS)
	${AR} ${ARFLAGS} $(NAME) ${OBJS}
	
%.o: %.c $(HEADER)
	${CC} ${CFLAGS} -c $< -o $@

clean:
	rm -f $(OBJS)
	
fclean: clean
	rm -f $(NAME)
	
re: fclean all

.PHONY: all clean fclean re
.SECONDARY: $(OBJS)
	