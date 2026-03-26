#include "../include/Vertice.hpp"

Vertice::Vertice()
	: id(-1),
	grau(0),
	vizinhos(nullptr)
{

}

Vertice::Vertice(int dado) 
	: id(dado),
	grau(0),
	vizinhos(nullptr)
{

}

void Vertice::preencheVizinhos(Vertice **v) {
	if(grau == 0) return;
	vizinhos = new Vertice*[grau];

	for(int i = 0; i < grau; ++i) {
		vizinhos[i] = v[i];		
	}
}

void Vertice::mudaGrau(int g) {
	grau = g;
}

int Vertice::retornaId() {
	return id;
}

Vertice::~Vertice() {
	if(vizinhos != nullptr) {
		delete[] vizinhos;
	}
}
