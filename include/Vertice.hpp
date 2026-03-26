#ifndef VERTICE_HPP
#define VERTICE_HPP

#include "../include/Lista.hpp"

class Vertice {
	private:
		int id;
		int grau;
		Vertice** vizinhos;
	
	public:
		Vertice();
		Vertice(int dado, int g, Vertice **v);
		~Vertice();
};

#endif
