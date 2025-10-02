bin/Punteros : src/Punteros.cpp
	c++  src/Punteros.cpp -o bin/Programa -I include

ejecutar : bin/Punteros
	./bin/Punteros
