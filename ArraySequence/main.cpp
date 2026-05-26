#include <iostream>
#include "ArraySequence.h"

int main() {
    std::cout << "--- Teste do TAD Array Sequence ---" << std::endl;

    // Inicializa com capacidade pequena (ex: 2) para forçar o 'resize' a funcionar
    ArraySequence* as = createArraySequence(2);

    // 1. Inserir os valores: [10, 20, 30, 40]
    pushBack(as, 10);
    pushBack(as, 20);
    pushBack(as, 30);
    pushBack(as, 40);
    
    std::cout << "Estrutura inicial: ";
    print(as);

    // 2. Inserir um elemento no início (ex: valor 5)
    std::cout << "\nInserindo 5 no inicio..." << std::endl;
    pushFront(as, 5);
    print(as);

    // 3. Inserir um elemento no meio
    // Com tamanho 5 (indices 0 a 4), a posicao 2 representa bem o meio da estrutura
    std::cout << "\nInserindo 99 na posicao 2 (meio)..." << std::endl;
    insert(as, 2, 99);
    print(as);

    // 4. Remover um elemento
    // Vamos remover o elemento da posicao 3 para testar a remocao
    std::cout << "\nRemovendo o elemento da posicao 3..." << std::endl;
    remove(as, 3);
    print(as);

    // Testando as operacoes adicionais (find e size)
    std::cout << "\nTamanho atual da estrutura: " << size(as) << std::endl;
    
    int valorProcurado = 30;
    std::cout << "Buscando o valor " << valorProcurado << "... Encontrado no indice: " 
              << find(as, valorProcurado) << std::endl;

    // 5. Exibir a estrutura final
    std::cout << "\nEstrutura final: ";
    print(as);

    // Limpeza de memória
    destroyArraySequence(as);

    return 0;
}