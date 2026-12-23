CC = gcc
TARGET = Kompresija_zaporednih_vrednosti

all: build run

build: build_o
	$(CC) main.o -o $(TARGET)

run:
	./$(TARGET)

clean:
	rm -f $(TARGET) main.o
