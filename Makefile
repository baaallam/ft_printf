
SRC = ft_printf.c ft_putchar.c ft_putstr.c ft_printf.h ft_putnbr.c ft_strlen.c/
HEADER = ft_printf.h
CC = cc
FLAGS = -Wall -Wextra -Werror
NAME = libftprintf.a
OBJS = $(SRC:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rc $(NAME) $(OBJS)

%.o: %.c $(HEADER)
	$(CC) $(FLAGS) -c $<

clean:
	rm -rf $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re