# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mboulagh <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/01/13 19:14:42 by mboulagh          #+#    #+#              #
#    Updated: 2025/01/13 19:48:21 by mboulagh         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

libft=libft.a
file = $(wildcard *.c)

ofile=$(file:.c=.o)
CC=cc
AR= ar rc

CFLAGS= -Wall -Wall -Wextra

all=$(libft)
all : $(ofile)
	$(AR) $(libft) $(ofile)





fclean : 
	rm libft.a
clean : 
	rm *.o
 re  : fclean clean


