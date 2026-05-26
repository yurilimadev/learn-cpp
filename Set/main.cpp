#include <iostream>
#include "Set.h"

int main() {
    std::cout << "--- Teste do TAD Conjunto ---" << std::endl;

    // 1. Criando o Conjunto A = {1, 2, 3, 5}
    Set* setA = createSet(4);
    add(setA, 1);
    add(setA, 2);
    add(setA, 3);
    add(setA, 5);
    
    // Tentativa de adicionar um elemento repetido para testar a validação
    add(setA, 3); 

    std::cout << "Conjunto A: ";
    print(setA);

    // 2. Criando o Conjunto B = {3, 4, 5, 6}
    Set* setB = createSet(4);
    add(setB, 3);
    add(setB, 4);
    add(setB, 5);
    add(setB, 6);

    std::cout << "Conjunto B: ";
    print(setB);

    std::cout << "--------------------------------" << std::endl;

    // 3. Operação de União (Gera um novo conjunto)
    Set* setUnion = unionSets(setA, setB);
    std::cout << "Uniao (A U B): ";
    print(setUnion); // Deve exibir: {1, 2, 3, 5, 4, 6}

    // 4. Operação de Interseção (Gera um novo conjunto)
    Set* setIntersection = intersectionSets(setA, setB);
    std::cout << "Intersecao (A n B): ";
    print(setIntersection); // Deve exibir: {3, 5}

    // 5. Teste rápido de remoção
    std::cout << "\nRemovendo o elemento 5 do Conjunto A..." << std::endl;
    removeElem(setA, 5);
    std::cout << "Conjunto A atualizado: ";
    print(setA);

    // Limpeza de memória de todos os conjuntos criados
    destroySet(setA);
    destroySet(setB);
    destroySet(setUnion);
    destroySet(setIntersection);

    return 0;
}