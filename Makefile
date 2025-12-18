CC = clang
CFLAGS = -Wall -Wextra -Werror -std=c11
OUT = app

all:
	$(CC) $(CFLAGS) main.c -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)

