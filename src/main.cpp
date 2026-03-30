#include <iostream>
#include <string>

#include "../include/Grafo.hpp"
#include "../include/Vertice.hpp"

int main(void) {
	int qnt = 0;
	//Recebe a quantidade de vértices do grafo
	std::cin >> qnt;
	
	//Cria a lista encadeada de vértices
	Grafo grafo(qnt);
	
	int idAtual = -1;

	while(std::cin >> idAtual) {
		Vertice *pAtual = grafo.retornaVertice(idAtual);
		
		int grauAtual;
		std::cin >> grauAtual;

		for(int i = 0; i < grauAtual; ++i) {
			int idVizinho;
			std::cin >> idVizinho;

			Vertice *pVizinho = grafo.retornaVertice(idVizinho);
			
			//Cria a aresta
			pAtual->adicionaVizinho(pVizinho);
		}
	}
	
	for(int i = 0; i < qnt; ++i) {
		grafo.buscaLargura(i);
	}

	for(int i = 0; i < qnt; ++i) {
		grafo.buscaProfundidade(i);
	}

	return 0;
}
