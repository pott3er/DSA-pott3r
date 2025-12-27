CC = g++
CFLAGS = -Wall -g
TARGET = queues

all: $(TARGET)

$(TARGET): queues.o
	$(CC) $(CFLAGS) -o $(TARGET) queues.o

queues.o: queues.cpp
	$(CC) $(CFLAGS) -c queues.cpp

clean:
	rm *.o *.exe