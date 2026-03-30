#include <iostream>
#include <string>

#include "../include/Grafo.hpp"
#include "../include/Vertice.hpp"

/*
qntVertices
id grau idvizinho1 

 */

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
	
	grafo.buscaLargura(21);
	//grafo.escreveGrafo();

	/*
	//Preenche a lista de vértices
	for(int i = 0; i < qnt; ++i) {
		v[i] = new Vertice(i);
		grafo.insereFim(v[i]);
	}
	
	//Inclue as arestas a cada vértice
	int grauVerticeAtual;
	for(int i = 0; i < qnt; ++i) {
		grauVerticeAtual = 0;
		std::cin >> grauVerticeAtual;

		v[i]->mudaGrau(grauVerticeAtual);

		Vertice** verticesVizinhos = new Vertice*[grauVerticeAtual];
		
		int idVizinho;
		for(int j = 0; j < grauVerticeAtual; ++j) {
			std::cin >> idVizinho;
			verticesVizinhos[j] = grafo.buscaItem(idVizinho);
		}
		v[i]->preencheVizinhos(verticesVizinhos);
		
		delete[] verticesVizinhos;
	}
	
	for(int i = 0; i < qnt; ++i) {
		delete v[i];
	}
	delete[] v;
	*/
	return 0;
}
