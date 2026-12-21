#ifndef LISTA_H
#define LISTA_H

typedef struct no no;
typedef struct controlador controlador;
controlador* memoria(void);
void inserir_inicio(controlador* cont, int valor);
void imprimir_lista(controlador* cont);
void remover_inicio(controlador* cont);
void liberar_tudo(controlador* cont);

#endif