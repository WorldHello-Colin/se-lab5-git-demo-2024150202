CC = gcc
CFLAGS = -std=c11 -Wall -Wextra -pedantic
TARGET = build/score_demo.exe

all: $(TARGET)

$(TARGET): main.c score.c score.h
	@if not exist build mkdir build
	$(CC) $(CFLAGS) main.c score.c -o $(TARGET)

clean:
	@if exist build rmdir /s /q build

