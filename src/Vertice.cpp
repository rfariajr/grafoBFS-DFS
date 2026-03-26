#include "../include/Vertice.hpp"

Vertice::Vertice()
	: id(-1),
	grau(0),
	vizinhos(nullptr)
{

}

Vertice::Vertice(int dado, int g, Vertice **v)
	: id(dado),
	grau(g)
{
	vizinhos = new Vertice*[grau];

	for(int i = 0; i < grau; ++i) {
		vizinhos[i] = v[i];		
	}
}

Vertice::~Vertice() {
	if(vizinhos != nullptr) {
		delete[] vizinhos;
	}
}
