CC=gcc
CFLAGS=-O2 -Wall -Wextra -fopenmp
MATH=-lm
TARGETS=lab01 lab02 lab03 lab04

all: $(TARGETS)

lab01: lab01.c
	$(CC) $(CFLAGS) $< -o $@

lab02: lab02.c
	$(CC) $(CFLAGS) $< -o $@

lab03: lab03.c
	$(CC) $(CFLAGS) $< -o $@ $(MATH)

lab04: lab04.c
	$(CC) $(CFLAGS) $< -o $@ $(MATH)

clean:
	rm -f $(TARGETS)
