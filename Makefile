# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: pschmunk <pschmunk@student.42wolfsburg.    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/07/08 17:45:51 by pschmunk          #+#    #+#              #
#    Updated: 2023/07/11 19:49:46 by pschmunk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME= libftprintf.a

SRCS=	ft_printf.c ft_print_chr.c ft_print_hex_lower.c ft_print_hex_upper.c ft_print_int.c ft_print_nbr.c \
		ft_print_ptr.c ft_print_str.c ft_print_u_int.c \

OBJS=$(SRCS:.c=.o)

CC=gcc
CFLAGS= -Wall -Wextra -Werror

RM= rm -rf

all:$(NAME)

${NAME}: $(OBJS)
		@${MAKE} -C ./libft
		@${MAKE} bonus -C ./libft
		cp libft/libft.a $@
		ar rcs $@ $^

clean: 
		@${MAKE} -C ./libft fclean
		@${RM} $(OBJS)

fclean:	clean
		@${RM} ${NAME}

re: fclean all

.PHONY: all clean fclean re