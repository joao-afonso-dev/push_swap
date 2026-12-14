# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: joaooli2 <joaooli2@student.42porto.com>    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/11 15:44:00 by tfranca           #+#    #+#              #
#    Updated: 2026/12/14 21:24:53 by joaooli2         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = push_swap

LIBFT_DIR = ./libft
LIBFT = $(LIBFT_DIR)/libft.a

CC = cc
CFLAGS = -Wall -Wextra -Werror -I$(LIBFT_DIR) -Iinclude
DBGFLAGS = -g -O0

SRCS = main.c \
		error_handling.c \
		parsing_utils.c \
		parsing.c \
		stack_utils.c \
		swap.c \
		push.c \
		rotate.c \
		reverse_rotate.c \
		disorder_metric.c \
		small_stack.c \
		bench_utils.c  \
		simple_sort.c \
		medium_sort.c \
		complex_sort.c \
		adaptative_sort.c \
		simple_sort_utils.c  \
		stack_utils_two.c \

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(LIBFT) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	make -C $(LIBFT_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	make -C $(LIBFT_DIR) clean
	rm -f $(OBJS)

fclean: clean
	make -C $(LIBFT_DIR) fclean
	rm -f $(NAME)

re: fclean all

debug: fclean
	$(MAKE) CFLAGS="$(CFLAGS) $(DBGFLAGS)" all

.PHONY: all clean fclean re debug