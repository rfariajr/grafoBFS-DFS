#include <iostream>
#include <vector>

#include "../include/Grafo.hpp"
#include "../include/Vertice.hpp"

Grafo::Grafo()
	: numVertices(0)
{

}

Grafo::Grafo(int n)
	: numVertices(n)
{
	for(int i = 0; i < numVertices; ++i) {
		Vertice v(i);
		vertices.push_back(v);
	}
}

Vertice* Grafo::retornaVertice(int itemProcurado) {
	return &vertices[itemProcurado];
}

void Grafo::escreveGrafo() {
	for(int i = 0; i < numVertices; ++i) {
		std::cout << vertices[i].retornaId();
		vertices[i].escreveVizinhos();
		std::cout << std::endl;
	}
}

void Grafo::buscaLargura(int idRaiz) {
	vertices[idRaiz].defineVisitado(true);
	
	std::vector<Vertice*> primeiroNivel;
	primeiroNivel.push_back(&vertices[idRaiz]);

	std::vector<std::vector<Vertice*>> lista;
	lista.push_back(primeiroNivel);
	
	int i = 0;

	while(i < lista.size() && !lista[i].empty()) {
		std::cout << "Nível " << i << ":" << std::endl;
		
		std::vector<Vertice*> proximoNivel;

		for(Vertice* pAtual : lista[i]) {
			bool encontrouFilhos = false;
			std::cout << pAtual->retornaId();
			for(Vertice* pVizinho : *(pAtual->retornaVizinhos())) {
				if(!pVizinho->retornaVisitado()) {
					encontrouFilhos = true;
					std::cout << " " << pVizinho->retornaId();
					pVizinho->defineVisitado(true);
					proximoNivel.push_back(pVizinho);
				}
			}
			if(!encontrouFilhos) {
				std::cout << "N/A";		
			}
			std::cout << std::endl;
		}

		if(proximoNivel.empty()) break;

		std::cout << std::endl;

		lista.push_back(proximoNivel);
		++i;
	}
}

Grafo::~Grafo() {

}
