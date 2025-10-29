# # target: dependencies
# #define variables
# #Compiler and Flags
# CC = gcc
# CFLAGS = -Wall -Wextra -Werror

# #Files
# SRC = main.c ft_atoi.c
# OBJ = $(SRC:.c=.o)
# NAME = libft.a

# #Build Rules
# #Default rule
# all: $(NAME)

# #Link object files  into final executable files
# $(NAME): $(OBJ)     #target: dependencies
# 	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)


# #AR command make archive man ar

# #Compile Object Files
# %.o: %.c
# 	$(CC) $(CFLAGS) -c $< -o $@

# #Cleaning Rule
# clean:
# 	rm -f $(OBJ)

# fclean: clean
# 	rm -f $(NAME)

# re: fclean all

# #Optional – Mark “phony” targets
# .PHONY: all clean fclean re
CC= cc
CFLAGS= -Wall -Wextra -Werror
RM= rm -f

NAME= libft.a

SOURCES= ft_atoi.c ft_isalpha.c ft_itoa.c ft_memmove.c ft_putnbr_fd.c \
			ft_strdup.c ft_strlcpy.c ft_strnstr.c ft_tolower.c ft_bzero.c \
			ft_isascii.c ft_memchr.c ft_memset.c ft_putstr_fd.c ft_striteri.c \
			ft_strlen.c ft_strrchr.c ft_toupper.c ft_calloc.c ft_isdigit.c \
			ft_memcmp.c ft_putchar_fd.c ft_split.c ft_strjoin.c ft_strmapi.c \
			ft_strtrim.c ft_isalnum.c ft_isprint.c ft_memcpy.c ft_putendl_fd.c \
			ft_strchr.c ft_strlcat.c ft_strncmp.c ft_substr.c

OBJS= $(SOURCES:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS) 

fclean:
	make clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re