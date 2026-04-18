all: bin/app

run: bin/app
	./bin/app

bin/app: obj/main.o obj/matriz.o obj/determinante.o
	gcc obj/main.o obj/matriz.o obj/determinante.o -o bin/app

obj/main.o: src/main.c include/matriz.h include/determinante.h
	gcc -c src/main.c -Iinclude -o obj/main.o

obj/matriz.o: src/matriz.c include/matriz.h
	gcc -c src/matriz.c -Iinclude -o obj/matriz.o

obj/determinante.o: src/determinante.c include/matriz.h include/determinante.h
	gcc -c src/determinante.c -Iinclude -o obj/determinante.o

clean:
	rm -f obj/*.o bin/app