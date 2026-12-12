CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = observer_demo
DEPS = Observer.cpp Observable.cpp Person.cpp ConsolePersonObserver.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)