#include <iostream>
#include <stack>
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
	vertices.reserve(n);

	for(int i = 0; i < numVertices; ++i) {
		vertices.emplace_back(i);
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
	resetaVisitadosGrafo();
	
	std::cout << "Busca Largura vértice " << idRaiz << std::endl;
	
	vertices[idRaiz].defineVisitado(true);
	
	std::vector<Vertice*> primeiroNivel;
	primeiroNivel.push_back(&vertices[idRaiz]);

	std::vector<std::vector<Vertice*>> lista;
	lista.push_back(primeiroNivel);
	
	int i = 0;

	while(i < static_cast<int>(lista.size()) && !lista[i].empty()) {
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
	std::cout << std::endl;
}

void Grafo::buscaProfundidade(int idRaiz) {
	resetaVisitadosGrafo();
	
	std::cout << "Busca profundidade vértice " << idRaiz << std::endl;

	vertices[idRaiz].defineVisitado(true);

	std::stack<Vertice*> pilha;
	pilha.push(&vertices[idRaiz]);

	while(!pilha.empty()) {
		Vertice* pAtual = pilha.top();
		pilha.pop();

		std::cout << pAtual->retornaId() << " ";

		std::vector<Vertice*>* vizinhosPtr = pAtual->retornaVizinhos();

		for(auto it = vizinhosPtr->rbegin(); it != vizinhosPtr->rend(); ++it) {
			Vertice* pVizinho = *it;
			
			if(!pVizinho->retornaVisitado()) {
				pVizinho->defineVisitado(true);
				pilha.push(pVizinho);
			}
		}
		
		std::cout << std::endl;
	}
	
	std::cout << std::endl;
}

void Grafo::resetaVisitadosGrafo() {
	for(int i = 0; i < numVertices; ++i) {
		vertices[i].defineVisitado(false);
	}
}

Grafo::~Grafo() {

}
