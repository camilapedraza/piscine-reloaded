# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mpedraza <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/07 19:50:50 by mpedraza          #+#    #+#              #
#    Updated: 2025/11/07 21:26:26 by mpedraza         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ft_display_file
CFLAGS = -Wall -Wextra -Werror

all: $(NAME)

$(NAME): ft_display_file.o

ft_display_file.o: ft_display_file.c

clean:
	$(RM) $(NAME).o

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
