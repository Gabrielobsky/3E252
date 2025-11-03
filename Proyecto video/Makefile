.PHONY: all build run clean

all: build

build:
	cmake -S . -B build && cmake --build build

run: build
	./build/ascii-ftxui-anim

clean:
	rm -rf build