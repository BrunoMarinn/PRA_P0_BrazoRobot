CXX=g++
CXXFLAGS=-Wall -Wextra -std=c++17
OBJS=main.o BrazoRobotico.o
TARGET=brazo

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

main.o: main.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c main.cpp

BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	$(CXX) $(CXXFLAGS) -c BrazoRobotico.cpp

clean:
	rm -f $(OBJS) $(TARGET)

