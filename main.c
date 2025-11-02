#include <stdio.h>
#include "fila.h" // Inclui as definições e protótipos da sua Fila

void imprime_status(Fila *f) {
    printf("\n--- Status da Fila ---\n");
    printf("Fila Vazia? %s\n", filavazia(f) ? "Sim" : "Nao");
    if (!filavazia(f)) {
        printf("Frente (Peek): %d\n", frente(f));
    }
    printf("----------------------\n");
}

int main() {
    printf(">>> Iniciando Teste da Fila (FIFO) <<<\n");
    
    // 1. Cria a fila e verifica o estado inicial
    Fila *minhaFila = criaFila();
    imprime_status(minhaFila); // Esperado: Vazia? Sim

    // 2. Teste de ENFILEIRAR (Enqueue)
    printf("\n--- ENFILEIRANDO 10, 20, 30 ---\n");
    enfileirar(minhaFila, 10);
    enfileirar(minhaFila, 20);
    enfileirar(minhaFila, 30);
    imprime_status(minhaFila); // Esperado: Frente: 10, Vazia? Nao

    // 3. Teste de DESENFILEIRAR (Dequeue) - O 10 deve sair (FIFO)
    printf("\n--- DESENFILEIRANDO (1) ---\n");
    int valor_removido = desinfileirar(minhaFila);
    printf("Valor Desenfileirado: %d (Esperado: 10)\n", valor_removido);
    imprime_status(minhaFila); // Esperado: Frente: 20

    // 4. Teste de Desenfileirar os restantes
    printf("\n--- DESENFILEIRANDO (2) ---\n");
    valor_removido = desinfileirar(minhaFila);
    printf("Valor Desenfileirado: %d (Esperado: 20)\n", valor_removido);
    imprime_status(minhaFila); // Esperado: Frente: 30

    printf("\n--- DESENFILEIRANDO (3) ---\n");
    valor_removido = desinfileirar(minhaFila);
    printf("Valor Desenfileirado: %d (Esperado: 30)\n", valor_removido);
    imprime_status(minhaFila); // Esperado: Vazia? Sim

    // 5. Teste de Desenfileirar em Fila Vazia
    printf("\n--- DESENFILEIRANDO (4) - Fila Vazia ---\n");
    valor_removido = desinfileirar(minhaFila);
    printf("Valor Desenfileirado: %d (Esperado: -1/Erro)\n", valor_removido);
    
    printf("\n>>> Teste Concluido <<<\n");
    
    // É importante liberar a memória da estrutura da Fila (se for alocada dinamicamente)
    free(minhaFila); 

    return 0;
}