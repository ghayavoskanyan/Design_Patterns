CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = command_demo
DEPS = Command.cpp Editor.cpp CopyCommand.cpp PasteCommand.cpp Button.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)