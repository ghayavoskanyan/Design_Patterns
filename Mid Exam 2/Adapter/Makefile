CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = adapter_demo
DEPS = Shape.cpp TextView.cpp TextShape.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)