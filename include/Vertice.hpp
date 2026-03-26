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
		Vertice(int dado);
		void preencheVizinhos(Vertice **v);
		void mudaGrau(int g);
		int retornaId();
		~Vertice();
};

#endif
