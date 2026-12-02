CC = gcc
CFLAGS = -Wall -Wextra -g

spectre.exe: main.o intake.o compare.o
	$(CC) $(CFLAGS) intake.o compare.o main.o -o spectre.exe

main.o: main.c intake.h compare.h
	$(CC) $(CFLAGS) -c main.c -o main.o

intake.o: intake.c intake.h
	$(CC) $(CFLAGS) -c intake.c -o intake.o

compare.o: compare.c compare.h
	$(CC) $(CFLAGS) -c compare.c -o compare.o

.PHONY: clean

clean:
	rm -f *.o spectre.exe
