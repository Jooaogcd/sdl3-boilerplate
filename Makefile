INCLUDES= -I ./include
FLAGS= -g 

all:
	gcc ${FLAGS} ${INCLUDES} ./src/main.c -L ./lib -lmingw32 -lSDL3 -o ./bin/main

run:
	./bin/main

clean:
	rm ./bin/main