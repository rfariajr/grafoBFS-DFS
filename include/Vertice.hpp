#ifndef VERTICE_HPP
#define VERTICE_HPP

#include <vector>

class Vertice {
	private:
		int id;
		int grau;
		std::vector<Vertice*> vizinhos;
	
	public:
		Vertice();
		Vertice(int dado);
		void adicionaVizinho(Vertice* v);
		int retornaId();
		void escreveVizinhos();
		~Vertice();
};

#endif
