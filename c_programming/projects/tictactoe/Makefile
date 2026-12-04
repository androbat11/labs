CC     = gcc
CFLAGS = -Wall -Wextra -std=c11

SRCS = main.c rendering/user.c

tictactoe: $(SRCS) rendering/user.h
	$(CC) $(CFLAGS) $(SRCS) -o tictactoe

run: tictactoe
	./tictactoe

clean:
	rm -f tictactoe

lint:
	clang-tidy main.c core/game.c rendering/user.c -- $(CFLAGS) -Icore -Irendering

fix:
	clang-tidy --fix main.c core/game.c rendering/user.c -- $(CFLAGS) -Icore -Irendering

.PHONY: run clean lint fix


