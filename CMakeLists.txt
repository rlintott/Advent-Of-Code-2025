
cmake_minimum_required(VERSION 3.30)

project(Advent-Of-Code-2025)

add_executable(aoc25)

set_property(TARGET aoc25 PROPERTY CXX_STANDARD 20)

target_sources(aoc25
	PRIVATE
		src/main.cpp
 "src/day1.cpp" "src/util.cpp"  "src/days.h")