# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: fgalvez- <fgalvez-@student.42madrid.com    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/09/14 13:35:50 by fgalvez-          #+#    #+#              #
#    Updated: 2025/09/14 13:35:50 by fgalvez-         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

# ========================= VARIABLES GLOBALES =============================== #

NAME         = Phonebook
CC           = c++
CFLAGS       = -Wall -Wextra -Werror -std=c++98 -MMD -MP
RM           = rm -f

# ========================= DIRECTORIOS Y ARCHIVOS =========================== #

SOURCES      = PhoneBook.cpp \
				main.cpp \
				Contact.cpp

# ========================= OBJETOS =========================== #
OBJSDIR     = ./obj/

SRCS        = $(sort $(SOURCES))
OBJS        = $(patsubst %.cpp,$(OBJSDIR)%.o,$(SOURCES))

# ========================= COLORES PARA EL OUTPUT =========================== #

GREEN			= \033[0;32m
YELLOW			= \033[0;33m
CYAN			= \033[0;36m
MAGENTA			= \033[0;35m
RESET			= \033[0m
RED             = \033[0;31m

# ========================= REGLAS PRINCIPALES =============================== #
.PHONY: all clean fclean re

all: $(NAME)
	@echo "${GREEN}[✔] Todo listo: $(NAME) compilada.${RESET}"

$(NAME): $(OBJS)
	@echo "\n${MAGENTA}Compilando el ejecutable $(NAME)...${RESET}\n"
	$(CC) $(OBJS) $(CFLAGS) -o $(NAME)
	@echo "${CYAN}=================================================================================================================${RESET}"
	@echo "${GREEN}                                       [✔] $(NAME) successfully compiled.${RESET}                               "
	@echo "${CYAN}=================================================================================================================${RESET}"
	@echo "${MAGENTA}You should use: valgrind --leak-check=full --show-leak-kinds=all --track-origins=yes ./$(NAME) ${RESET}"

# ========================= REGLAS PARA LOS OBJETOS ========================== #

$(OBJSDIR)%.o: %.cpp
	@mkdir -p $(dir $@)
	@echo "${CYAN}Compilando: $<${RESET}"
	$(CC) $(CFLAGS) -c $< -o $@

# ========================= LIMPIEZA DE ARCHIVOS ============================= #

clean:
	@echo "${YELLOW}Limpiando archivos objeto de $(NAME)...${RESET}"
	$(RM) -r $(OBJSDIR)

fclean: clean
	@echo "${RED}Eliminando el ejecutable $(NAME)...${RESET}"
	$(RM) $(NAME)

re: fclean all

# ========================= DEPENDENCIAS ===================================== #
DEPS = $(OBJS:.o=.d)
-include $(DEPS)