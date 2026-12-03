CC     = gcc
CFLAGS = -Wall -Wextra -std=c11

SRCS = main.c rendering/user.c

tictactoe: $(SRCS) rendering/user.h
	$(CC) $(CFLAGS) $(SRCS) -o tictactoe

run: tictactoe
	./tictactoe

clean:
	rm -f tictactoe

.PHONY: run clean
