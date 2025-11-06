# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/06 18:14:35 by mpedraza          #+#    #+#              #
#    Updated: 2025/11/06 21:07:06 by mpedraza         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC = gcc
CFLAGS = -Wall -Wextra -Werror
CPPFLAGS = -I$(INC_DIR)
NAME = libft.a
SRC_DIR = srcs
FTS = ft_putchar ft_putstr ft_strcmp ft_strlen ft_swap
SRCS = $(FTS:%=$(SRC_DIR)/%.c)
OBJS = $(SRCS:.c=.o)
INC_DIR = includes

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^

%.o: %.c
	$(CC) $(CPPFLAGS) $(CFLAGS) -c $< -o $@

clean: 
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re


