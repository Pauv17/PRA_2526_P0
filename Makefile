all: programa

programa: main.o BrazoRobotico.o
	g++ -o programa main.o BrazoRobotico.o

main.o: main.cpp BrazoRobotico.h
	g++ -c main.cpp

BrazoRobotico.o: BrazoRobotico.cpp BrazoRobotico.h
	g++ -c BrazoRobotico.cpp

clean:
	rm -f *.o programa

test: programa
	./programa
