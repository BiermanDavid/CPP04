CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++17
OBJ_DIR = objects
SRC = main.cpp \
	  Dog.cpp \
	  Cat.cpp \
	  Animal.cpp \
	  WrongCat.cpp \
	  WrongAnimal.cpp \

OBJ = $(patsubst %.cpp,$(OBJ_DIR)/%.o,$(SRC))

TARGET = polymorphism

GREEN = \033[1;32m
WHITE = \033[0m

all: $(TARGET)
	@echo "$(GREEN)Build Completed -> Run with ./polymorphism$(WHITE)"

$(TARGET): $(OBJ)
	@$(CXX) $(CXXFLAGS) $(OBJ) -o $(TARGET)

$(OBJ_DIR)/%.o: %.cpp
	@mkdir -p $(OBJ_DIR)
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -rf $(OBJ_DIR) $(TARGET)

re: clean all