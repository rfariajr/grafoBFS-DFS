#include "../include/Lista.hpp"
#include "../include/Vertice.hpp"

Lista::Lista() {
	tam = 0;
	inicio = nullptr;
	fim = nullptr;
}

void Lista::insereFim(Vertice *d) {
	No* novoNo = new No(d);
	if(inicio == nullptr) {
		inicio = novoNo;
		fim = novoNo;
	}
	else {
		fim->prox = novoNo;
		fim = novoNo;
	}
	++tam;
}

Vertice* Lista::retornaInicio() {
	if(inicio == nullptr) return nullptr;
	return inicio->dado;
}

void Lista::removeInicio() {
	if(inicio == nullptr) return;
	
	No* aux = inicio;

	if(inicio == fim) {
		inicio = nullptr;
		fim = nullptr;
	}
	else {
		inicio = inicio->prox;
	}

	delete aux;	
	--tam;
}

int Lista::retornaTam() {
	return tam;
}

Vertice* Lista::buscaItem(int id) {	
	No* atual = inicio;
	while(atual != nullptr) {
		if(atual->dado->retornaId() == id) {
			return atual->dado;
		}
		atual = atual->prox;
	}

	return nullptr;
}

Lista::~Lista() {
	No* atual = inicio;
	No* aux = inicio;
	while(atual != nullptr) {
		aux = aux->prox;
		delete atual;
		atual = aux;
	}
	tam = 0;
	inicio = nullptr;
	fim = nullptr;
}
