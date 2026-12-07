CC := gcc
CFLAGS := -Wall -Wextra -Werror -std=c11 -g
BUILD_DIR := build/c

ifdef TOPIC
C_TESTS := $(wildcard topics/$(TOPIC)/c/*_test.c)
else
C_TESTS := $(wildcard topics/*/c/*_test.c)
endif

.PHONY: test clean

test:
	@if [ -z "$(C_TESTS)" ]; then \
		echo "No C test files (*_test.c) found."; \
		exit 1; \
	fi
	@for src in $(C_TESTS); do \
		out="$(BUILD_DIR)/$${src%.c}"; \
		mkdir -p "$$(dirname "$$out")"; \
		echo "Compiling $$src..."; \
		$(CC) $(CFLAGS) "$$src" -o "$$out" || exit 1; \
		"$$out" || exit 1; \
	done
	@echo "All C tests passed."

clean:
	rm -rf build
