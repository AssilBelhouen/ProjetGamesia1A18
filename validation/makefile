main:main.o other.o
	gcc main.o other.o enemy.c -o main -lm -lSDL -lSDL_image -lSDL_ttf -g  && rm *.o
main.o:main.c
	gcc main.c -c -g
other.o:other.c
	gcc other.c -c -g
delete:
	rm *.o
