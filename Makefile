CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -g

SRC = $(wildcard *.cpp)
OBJ = $(SRC:.cpp=.o)
TARGET = BingoGame

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $^

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)