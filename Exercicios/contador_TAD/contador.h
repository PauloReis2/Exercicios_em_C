#ifndef CONTADOR_H
#define CONTADOR_H
typedef struct contador cont;

cont* memoria(void);
void incre(cont* portaria);
void decre(cont* portaria);
int tot(cont* portaria);
void liberar(cont* portaria);

#endif