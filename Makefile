NAME = libftprintf.a
SRC = ft_printf.c ft_putchar.c ft_putstr.c ft_putnumber.c ft_printmemory.c ft_strlen.c
OBJS = $(SRC:.c=.o)
AR = ar rcs
CC = cc
FLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME):$(OBJS)
	$(AR) $(NAME) $(OBJS)
%.o:%.c ft_printf.h
	$(CC) $(FLAGS) -c $< -o $@
clean:
	rm -f $(OBJS)
fclean:clean
	rm -f $(NAME)
re:fclean all

.PHONY: all clean fclean re