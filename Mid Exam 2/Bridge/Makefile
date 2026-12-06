CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = bridge_demo
DEPS = PlatformImpl.cpp MacPlatform.cpp WinPlatform.cpp Application.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)