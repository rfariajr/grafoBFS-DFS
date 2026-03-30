#ifndef VERTICE_HPP
#define VERTICE_HPP

#include <vector>

class Vertice {
	private:
		int id;
		int grau;
		bool visitado;
		std::vector<Vertice*> vizinhos;
	
	public:
		Vertice();
		Vertice(int dado);
		void adicionaVizinho(Vertice* v);
		int retornaId();
		void escreveVizinhos();
		int retornaGrau();
		std::vector<Vertice*>* retornaVizinhos();
		bool retornaVisitado();
		void defineVisitado(bool valor);
		~Vertice();
};

#endif
