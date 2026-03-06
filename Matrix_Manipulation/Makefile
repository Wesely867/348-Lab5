CC=g++
CFLAGS= -c -Wall

all:prog

prog: main.o
	$(CC) $(CFLAGS) main.o -o prog

main.o: main.c
	$(CC) $(CFLAGS) main.c

clean:
	rm -rf *.o