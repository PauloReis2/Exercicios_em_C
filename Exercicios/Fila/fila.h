#ifndef FILA_H
#define FILA_H

typedef struct fila fila;
fila* memoria(void);
void inserir(fila* f, int senha);
int retirar(fila* f);
int vazia(fila* f);
int cheia(fila* f);
void liberar(fila* f);

#endif