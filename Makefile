CC = g++
CFLAGS = -Wall
SRC = src/*.cpp
HEADER = headers/
BUILD = build/
EXEC = main

all:
	${CC} ${CFLAGS} ${SRC} -I ${HEADER} -o ${BUILD}${EXEC}

run:
	build/./main

clean:
	rm -rf ${BUILD}*