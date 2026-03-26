#ifndef LISTA_HPP
#define LISTA_HPP

class Vertice;

struct No {
	Vertice *dado;
	No *prox;
	
	No(Vertice *v)
		:dado(v),
		prox(nullptr)
	{

	}
};

class Lista {
	private:
		int tam;
		No* inicio;
		No* fim;

	public:
		Lista();
		void insereFim(Vertice *d);
		Vertice* retornaInicio();
		void removeInicio();
		int retornaTam();
		Vertice* buscaItem(int id);
		~Lista();

};

#endif
