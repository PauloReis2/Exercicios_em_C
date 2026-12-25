#ifndef VALORES_H
#define VALORES_H

typedef struct valor valor;
typedef struct cont cont;
cont* memoria(void);
void inserir(cont* temp, int valor);
int apagar(cont* temp);
void exibir(cont* temp);
int vazio(cont* temp);
void liberar(cont* temp);

#endif
