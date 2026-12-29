#ifndef FILA_H
#define FILA_H

typedef struct fila fila;
typedef struct cont cont;
cont* memoria(void);
void inserir(cont* c, int valor);
void exibir(cont* c);
int vazio(cont* c);
void apagar(cont* c);
void liberar(cont* c);
#endif