#include <iostream>

#include "../include/Vertice.hpp"

Vertice::Vertice()
	: id(-1),
	grau(0)
{

}

Vertice::Vertice(int dado) 
	: id(dado),
	grau(0)
{

}

void Vertice::adicionaVizinho(Vertice *v) {
	vizinhos.push_back(v);
	++grau;
}

int Vertice::retornaId() {
	return id;
}

void Vertice::escreveVizinhos() {
	for(int i = 0; i < grau; ++i) {
		std::cout << " " << vizinhos[i]->retornaId();
	}
}

Vertice::~Vertice() {

}
