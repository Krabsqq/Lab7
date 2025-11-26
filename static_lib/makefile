# Makefile for STATIC library version
CC = gcc
CFLAGS = -Wall -Wextra -std=c99
TARGET = program_static
LIBRARY = libmylib.a
SOURCES = lib.c
OBJECTS = $(SOURCES:.c=.o)

# Main target - link with static library
$(TARGET): main.o $(LIBRARY)
	$(CC) $(CFLAGS) -o $(TARGET) main.o -L. -lmylib

# Create static library
$(LIBRARY): $(OBJECTS)
	ar rcs $(LIBRARY) $(OBJECTS)

# Compile object files
main.o: main.c lib.h
	$(CC) $(CFLAGS) -c main.c

lib.o: lib.c lib.h
	$(CC) $(CFLAGS) -c lib.c

# Run program
run: $(TARGET)
	./$(TARGET)

# Clean build files
clean:
	rm -f $(TARGET) $(LIBRARY) *.o output_table.txt binary_data.bin group_info.txt group_info.bin

# View results
view:
	@echo "=== RESULTS ==="
	@if [ -f output_table.txt ]; then cat output_table.txt; else echo "No results"; fi

.PHONY: clean run view
