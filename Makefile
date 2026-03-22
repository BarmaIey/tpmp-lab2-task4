CC=gcc
CFLAGS=-Iinclude

SRC=src/main.c src/patient.c
TARGET=bin/program

all:
	mkdir -p bin
	$(CC) $(SRC) -o $(TARGET) $(CFLAGS)

clean:
	rm -rf bin/*
