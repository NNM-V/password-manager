CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -g
INCDIR  = -I../include
TARGET = main

SRCS = ../main.cpp ../src/character_setter.cpp ../src/checker_zxcvbn.cpp ../src/checker.cpp ../src/entropy_calculator.cpp ../src/generator.cpp ../src/string_handler.cpp ../submodules/zxcvbn-c/zxcvbn.cpp

OBJS    = $(SRCS:.cpp=.o)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cpp
	$(CXX) $(CXXFLAGS) $(INCDIR) -c $< -o $@

all: $(OBJS) $(TARGET)

clean:
	-rm -f $(OBJS) $(TARGET) *.d
