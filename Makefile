CC = cc
CFLAGS = -std=c11 -Wall -Wextra -pedantic
TARGET = rover
SOURCES = src/main.c src/map.c src/rover.c
HEADERS = src/map.h src/rover.h src/objects.h

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CC) $(CFLAGS) $(SOURCES) -o $@

clean:
	$(RM) $(TARGET) $(TARGET).exe
