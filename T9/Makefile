CC     ?= cc
CFLAGS ?= -Wall -Wextra -pthread

all: baustelle verbindungen

%: %.c
	$(CC) $(CFLAGS) -o $@ $<

clean:
	rm -f baustelle verbindungen

.PHONY: all clean
