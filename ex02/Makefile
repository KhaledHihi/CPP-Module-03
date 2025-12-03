pro = FragTrap
CC = c++
Flags = -Wall -Wextra -Werror -std=c++98

src = main.cpp ClapTrap.cpp ScavTrap.cpp FragTrap.cpp
obj = $(src:.cpp=.o)

all: $(pro)

$(pro): $(obj)
	$(CC) $(Flags) $(obj) -o $(pro)

%.o: %.cpp
	$(CC) $(Flags) -c $< -o $@

clean:
	rm -rf $(obj)

fclean: clean
	rm -rf $(pro)

re: fclean all

.PHONY: all clean fclean re
SECONDARY: $(obj)