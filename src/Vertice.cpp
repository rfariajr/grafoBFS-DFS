#include <iostream>

#include "../include/Vertice.hpp"

Vertice::Vertice()
	: id(-1),
	grau(0),
	visitado(false)
{

}

Vertice::Vertice(int dado) 
	: id(dado),
	grau(0),
	visitado(false)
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

int Vertice::retornaGrau() {
	return grau;
}

std::vector<Vertice*>* Vertice::retornaVizinhos() {
	return &vizinhos;
}

bool Vertice::retornaVisitado() {
	return visitado;
}

void Vertice::defineVisitado(bool valor) {
	visitado = valor;
}

Vertice::~Vertice() {

}
