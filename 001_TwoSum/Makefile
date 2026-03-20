.PHONY: all build clean run

# Default language
LANG ?= c

TARGET = main

ifeq ($(LANG),cpp)
    SRC = main.cpp
    CC  = g++
else
    SRC = main.c
    CC  = gcc
endif

all: clean build

build:
	@echo "Building $(SRC)"
	$(CC) $(SRC) -o $(TARGET)

clean:
	@echo "Cleaning the project"
	rm -f $(TARGET)

run: all
	@echo "Executing application"
	./$(TARGET)