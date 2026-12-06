all: derle calistir

derle:
	g++ -I ./include/ -o ./lib/AVLDugum.o -c ./src/AVLDugum.cpp
	g++ -I ./include/ -o ./lib/AVLAgaci.o -c ./src/AVLAgaci.cpp
	g++ -I ./include/ -o ./lib/BSTDugum.o -c ./src/BSTDugum.cpp
	g++ -I ./include/ -o ./lib/IkiliAramaAgaci.o -c ./src/IkiliAramaAgaci.cpp
	g++ -I ./include/ -o ./lib/Karakter.o -c ./src/Karakter.cpp
	g++ -I ./include/ -o ./lib/Kelime.o -c ./src/Kelime.cpp
	g++ -I ./include/ -o ./lib/Cumle.o -c ./src/Cumle.cpp
	g++ -I ./include/ -o ./lib/main.o -c ./src/main.cpp
	g++ -static ./lib/AVLDugum.o ./lib/AVLAgaci.o ./lib/BSTDugum.o ./lib/IkiliAramaAgaci.o ./lib/Karakter.o ./lib/Kelime.o ./lib/Cumle.o ./lib/main.o -o ./bin/program

calistir:
	./bin/program
