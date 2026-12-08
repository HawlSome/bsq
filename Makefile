# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: varandri <varandri@student.42antananari    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/12/08 21:27:13 by varandri          #+#    #+#              #
#    Updated: 2026/12/08 21:47:27 by varandri         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = bsq
GNL_DIR = get_next_line

SRC = map_parser.c
MAIN = main.c

OBJ = $(SRC:.c=.o) $(MAIN:.c=.o)

CC = cc
FLAG = -Wall -Werror -Wextra -g
GNL = $(GNL_DIR)/gnl.a

all: $(NAME)

$(NAME): $(OBJ) $(GNL)
	@S(CC) $(FLAG) $(OBJ) $(GNL) -o $(NAME)

$(GNL):
	@$(MAKE) -C $(GNL_DIR)

%.o: %.c bsq.h
	@$(CC) $(FLAG) -c $< -o $@

clean:
# 	@$(MAKE) clean -C $(GNL_DIR)
	@rm -rf $(OBJ)

fclean: clean
# 	@$(MAKE) fclean -C $(GNL_DIR)
	@rm -rf $(NAME)

re: fclean all

.PHONY = all clean fclean re
	