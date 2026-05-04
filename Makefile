# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mapatenk <mapatenk@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2024/11/14 14:27:03 by mapatenk          #+#    #+#              #
#    Updated: 2024/11/15 14:09:06 by mapatenk         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# Variables
NAME = libftprintf.a
CC = cc
CFLAGS = -Wall -Wextra -Wextra
SOURCES = ft_printf.c print_char.c print_int.c print_lhexa.c \
print_pct.c print_sptr.c print_str.c print_uhexa.c print_uint.c	

OBJS = $(SOURCES:.c=.o)

# Rules
all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $@ $^

%.o:%.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all