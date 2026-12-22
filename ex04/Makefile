NAME = replace
TEST_NAME = replace_test
TEST_FOLDER = test

CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++98
DEPFLAGS = -MMD -MP

SRC_FILES = main.cpp File.cpp
OBJ_FILES = $(SRC_FILES:.cpp=.o)
DEP_FILES = $(OBJ_FILES:.o=.d)

TEST_SRC_FILES = tests.cpp File.cpp
TEST_OBJ_FILES = $(TEST_SRC_FILES:.cpp=.o)
TEST_DEP_FILES = $(TEST_OBJ_FILES:.o=.d)

all: $(NAME)

$(NAME): $(OBJ_FILES)
	$(CXX) $(CXXFLAGS) $(OBJ_FILES) -o $(NAME)

test: $(TEST_NAME)
	mkdir -p "$(TEST_FOLDER)"
	./$(TEST_NAME) "$(TEST_FOLDER)"

$(TEST_NAME): $(TEST_OBJ_FILES)
	$(CXX) $(CXXFLAGS) $(TEST_OBJ_FILES) -o $(TEST_NAME)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(DEPFLAGS) -c $< -o $@

clean:
	rm -f $(sort $(OBJ_FILES) $(TEST_OBJ_FILES))
	rm -f $(sort $(DEP_FILES) $(TEST_DEP_FILES))

fclean: clean
	rm -f $(NAME) $(TEST_NAME)
	rm -rf "$(TEST_FOLDER)"

re: fclean
	$(MAKE) all

-include $(sort $(DEP_FILES) $(TEST_DEP_FILES))

.PHONY: all clean fclean re test
