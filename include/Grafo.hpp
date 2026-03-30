#ifndef GRAFO_HPP
#define GRAFO_HPP

#include <vector>

#include "../include/Vertice.hpp"

class Grafo {
	private:
		int numVertices;
		std::vector<Vertice> vertices;
	
	public:
		Grafo();
		Grafo(int n);
		Vertice* retornaVertice(int itemProcurado);
		void escreveGrafo();
		void buscaLargura(int idRaiz);
		void buscaProfundidade(int idRaiz);
		void resetaVisitadosGrafo();
		~Grafo();
};

#endif
