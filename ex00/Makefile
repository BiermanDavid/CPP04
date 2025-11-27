CXX = c++
CXXFLAGS = -Wall -Wextra -Werror -std=c++17
SRC = main.cpp \

OBJ = $(SRC:.cpp=.o)
TARGET = polymorphism

GREEN  = \033[1;32m
WHITE  = \033[0m

all: $(TARGET)

$(TARGET): $(OBJ)
	@$(CXX) $(CXXFLAGS) $(OBJ) -o $(TARGET)

%.o: %.cpp
	@$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	@rm -f $(OBJ) $(TARGET)

all:
	@echo "$(GREEN)Build Completed -> Run with ./polymorphism$(WHITE)"



re: clean all