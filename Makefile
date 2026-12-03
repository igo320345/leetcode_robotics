P ?= 0661
.PHONY: run
run: build/$(P)
	./$<

build/%: practice/%.cpp Makefile
	mkdir -p build
	$(CXX) -std=c++20 -Wall -Wextra -Wpedantic -g $< -o $@
