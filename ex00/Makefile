NAME = zombie

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
DEPFLAGS = -MMD -MP

SRC_FILES = main.cpp Zombie.cpp newZombie.cpp randomChump.cpp
OBJ_FILES = $(SRC_FILES:.cpp=.o)
DEP_FILES = $(OBJ_FILES:.o=.d)

all: $(NAME)

$(NAME): $(OBJ_FILES)
	$(CXX) $(CXXFLAGS) $(OBJ_FILES) -o $(NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ_FILES) $(DEP_FILES)

fclean: clean
	rm -f $(NAME)

re: fclean
	$(MAKE) all

-include $(DEP_FILES)

.PHONY: all clean fclean re
