#ifndef PILHA_H
#define PILHA_H

typedef struct pilha pilha;
pilha* memoria(void);
void push(pilha* p, int valor);
int pop(pilha* p);
int vazio(pilha* p);
int cheio(pilha* p);
void liberar(pilha* p);

#endif