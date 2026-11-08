NAME = libftprintf.a
SRC = ft_printf.c ft_putchar.c ft_putnmbr.c ft_putstr.c ft_putnmbr_base.c
OBJS = $(SRC:.c=.o)
AR = ar rcs
CC = cc
RM = rm -rf
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): $(OBJS)
	$(AR) $@ $^
%.o:%.c ft_printf.h
	$(CC) $(CFLAGS) -c $< -o $@
clean:
	$(RM) $(OBJS)
fclean:clean
	$(RM) $(NAME)
re:fclean all

.PHONY:clean