CC = gcc
CFLAGS = -Wall -Wextra -Wpedantic -Iheader
LDLIBS = -lm

TARGET  = build/fourier
SOURCES = $(wildcard src/*.c)
OBJECTS = $(patsubst src/%.c,build/%.o,$(SOURCES))

$(TARGET): $(OBJECTS)
	$(CC) $^ $(LDLIBS) -o $@

build/%.o: src/%.c | build
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$<

build:
	mkdir -p build

clean:
	rm -rf build

.PHONY: run clean
