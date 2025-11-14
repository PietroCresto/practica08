CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17

TARGET = change-case
OBJS = change-case.o change-func.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS) $(TARGET)

