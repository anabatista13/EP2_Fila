#include "fila.h" // Inclui as definições e protótipos
#include <stdio.h> // Para printf (pode ser útil para mensagens de erro)

Fila *criaFila() {
    Fila *f = (Fila *)malloc(sizeof(Fila));
    if (f == NULL) return NULL;
    f->inicio = NULL;
    f->fim = NULL;
    return f;
}

int filavazia(Fila *f) {
    return (f->inicio == NULL);
}

int frente(Fila *f) {
    if (filavazia(f)) {
        // Se vazia, retorna um valor de erro (e pode imprimir uma mensagem)
        fprintf(stderr, "Erro: Fila vazia ao tentar ver a frente.\n");
        return -1; 
    }
    // Acessa o campo correto: 'numero'
    return f->inicio->numero; 
}

void enfileirar(Fila *f, int dado) {
    // 1. Criar e preencher o novo nó
    // O tipo de nó é NoListaLigada
    NoListaLigada *novoNo = (NoListaLigada *)malloc(sizeof(NoListaLigada));
    
    if (novoNo == NULL) {
        fprintf(stderr, "Erro de alocação de memória.\n");
        exit(-1); // Usando a mesma prática de erro de alocação do listal.c
    } 
    
    novoNo->numero = dado;      // Campo correto: 'numero'
    novoNo->proximo = NULL;     // Campo correto: 'proximo'
    
    // 2. CASO 1: Fila Vazia
    if (filavazia(f)) {
        f->inicio = novoNo;
        f->fim = novoNo;
    } 
    // 3. CASO 2: Fila Não Vazia
    else {
        // O nó que era o último tem seu ponteiro 'proximo' atualizado
        f->fim->proximo = novoNo; 
        // O ponteiro de fim da fila é atualizado para o novo nó
        f->fim = novoNo;
    }
}

int desinfileirar(Fila *f) {
    if (filavazia(f)) {
        fprintf(stderr, "Erro: Fila vazia ao tentar desenfileirar.\n");
        return -1; 
    }
    
    // 1. Guardar o nó a ser removido (o início atual)
    NoListaLigada *noRemovido = f->inicio;
    int dado = noRemovido->numero; // Campo correto: 'numero'
    
    // 2. Atualizar o ponteiro de início para o próximo nó
    f->inicio = f->inicio->proximo; // Campo correto: 'proximo'
    
    // 3. Se a fila ficou vazia após a remoção, atualizar o ponteiro 'fim'
    if (f->inicio == NULL) {
        f->fim = NULL;
    }
    
    // 4. Liberar a memória
    free(noRemovido);
    
    // 5. Retornar o dado
    return dado;
}