#include <iostream>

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

Grafo::~Grafo() {

}
