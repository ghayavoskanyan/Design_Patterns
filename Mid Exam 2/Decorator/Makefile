CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = decorator_demo
DEPS = Component.cpp Circle.cpp Square.cpp Decorator.cpp Colored.cpp Bordered.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)