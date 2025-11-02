#ifndef FILA_H
#define FILA_H

// Inclua a biblioteca para alocação de memória, usada nas funções
#include <stdlib.h> 

// 1. Definição do Nó (COPIADA EXATAMENTE do listal.c)
// O nome do typedef é NoListaLigada
// Os campos são 'numero' e 'proximo'
typedef struct no {
    int numero;
    struct no *proximo;
} NoListaLigada;

// 2. Definição da Estrutura Fila
typedef struct {
    // A Fila aponta para o tipo de nó correto: NoListaLigada
    NoListaLigada *inicio; 
    NoListaLigada *fim;    
} Fila;

// 3. Protótipos das Funções da Fila
Fila *criaFila();
int filavazia(Fila *f);
int frente(Fila *f);
void enfileirar(Fila *f, int dado);
int desinfileirar(Fila *f);

#endif // FILA_H




