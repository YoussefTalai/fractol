NAME = fractol

SRC = tools.c \
		tools2.c \
		tools3.c \
		clean.c \
		draw_mandelbrot.c \
		draw_julia.c \
		main.c \

CC = cc
CFLAGS = -Wall -Wextra -Werror
RMF = rm -f

OBJ = $(SRC:.c=.o)

all : $(NAME)

$(NAME):  $(OBJ)
	cc $(CFLAGS) $^ -Lminilibx-linux/ -lm -lmlx -lX11 -lXext -o $@

$(OBJ) : %.o: %.c fractol.h
	cc $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re : fclean all
