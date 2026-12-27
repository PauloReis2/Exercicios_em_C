#ifndef FILA_H
#define FILA_H

typedef struct caixa{
	int elemento;
	struct caixa* proximo;
}caixa;

typedef struct cont{
	struct caixa* topo;
}cont;
void memoria(cont* cont);
void inserir(cont* cont, int valor);
int apagar(cont* cont);
int vazia(cont* cont);

#endif
