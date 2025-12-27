CC = g++
CFLAGS = -Wall -g
TARGET = stacks

all: $(TARGET)

$(TARGET): stacks.o
	$(CC) $(CFLAGS) -o $(TARGET) stacks.o

stacks.o: stacks.cpp
	$(CC) $(CFLAGS) -c stacks.cpp

clean:
	rm *.o *.exe