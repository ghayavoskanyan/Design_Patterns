CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

TARGET = cor_atm_demo
DEPS = AtmHandler.cpp DollarFiftyHandler.cpp DollarTwentyHandler.cpp DollarTenHandler.cpp

all: $(TARGET)

$(TARGET): main.cpp $(DEPS)
	$(CXX) $(CXXFLAGS) main.cpp -o $(TARGET)

clean:
	rm -f $(TARGET)