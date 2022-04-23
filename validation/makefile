main:main.o other.o enigme.o
	gcc main.o other.o enemy.c enigme.o -o main -lm -lSDL -lSDL_image -lSDL_mixer -lSDL_ttf -g  && rm *.o
main.o:main.c
	gcc main.c -c -g
other.o:other.c
	gcc other.c -c -g
enigme.o:enigme.c
	gcc enigme.c -c -g
delete:
	rm *.o
