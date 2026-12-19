#!/bin/zsh
setopt NULL_GLOB
cd "$1" || exit 1
[[ $(basename "$PWD") == lession_* || $(basename "$PWD") == lesson_* ]] && cd ..
clang++ -std=c++23 -Wall -Wextra *.cpp */*.cpp -o main && clear && printf '\e[3J' && ./main
