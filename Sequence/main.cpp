#include <iostream>
#include "Sequence.h"

int main() {
    // Cria a sequência com capacidade inicial para 5 elementos
    // (Ela vai dobrar automaticamente para 10 graças à lógica que fizemos)
    Sequence* seq = createSequence(5);

    std::cout << "--- Teste do TAD Sequencia ---" << std::endl;

    // 1. Inserir 10 elementos (0 a 9)
    for (int i = 0; i < 10; i++) {
        insert(seq, i, i * 10); // Insere os valores 0, 10, 20, ..., 90
    }

    // 3. Exibir a sequência antes da remoção
    std::cout << "Sequencia antes da remocao: ";
    print(seq);

    // 2. Remover 2 elementos do meio
    // Se temos 10 elementos (indices de 0 a 9), o meio está por volta das posições 4 e 5.
    // Ao remover a posição 4, o elemento da posição 5 "escorrega" para a 4.
    std::cout << "\nRemovendo o elemento da posicao 4..." << std::endl;
    remove(seq, 4); 
    
    std::cout << "Removendo o novo elemento da posicao 4 (antiga posicao 5)..." << std::endl;
    remove(seq, 4);

    // 3. Exibir a sequência depois da remoção
    std::cout << "\nSequencia depois da remocao: ";
    print(seq);

    // Teste rápido da operação get()
    std::cout << "\nElemento na posicao 2: " << get(seq, 2) << std::endl;

    // Libera a memória alocada
    destroySequence(seq);

    return 0;
}