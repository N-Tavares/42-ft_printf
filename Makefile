# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: nunda-si <nunda-si@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/11/18 22:51:28 by nunda-si          #+#    #+#              #
#    Updated: 2026/11/18 22:53:16 by nunda-si         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

SCR = ft_ptrinf.c ft_printf_conv.c

OBJS = ${SCR:.c=.o}

all:	$(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f	$(OBJS)

fclean:	clean
	rm -f	$(NAME)

re:	fclean all

.PHONY:	all clean fclean re
