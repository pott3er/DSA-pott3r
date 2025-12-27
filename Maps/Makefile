CC = g++
CFLAGS = -Wall -g
TARGET = unordered_map

all: $(TARGET)

$(TARGET): unordered_map.o
	$(CC) $(CFLAGS) -o $(TARGET) unordered_map.o

unordered_map.o: unordered_map.cpp
	$(CC) $(CFLAGS) -c unordered_map.cpp

clean:
	rm *.o *.exe