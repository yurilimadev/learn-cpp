#include <iostream>
#include "ArraySequence.h"

// Inicializa a estrutura
ArraySequence* createArraySequence(int initialCapacity) {
    ArraySequence* as = new ArraySequence;
    as->capacity = initialCapacity;
    as->currentSize = 0;
    as->data = new int[initialCapacity];
    return as;
}

// Libera a memória alocada
void destroyArraySequence(ArraySequence* as) {
    if (as) {
        delete[] as->data;
        delete as;
    }
}

// Função auxiliar: Dobra a capacidade do array quando atinge o limite máxima 
void resize(ArraySequence* as) {
    as->capacity *= 2;
    int* newData = new int[as->capacity];
    for (int i = 0; i < as->currentSize; i++) {
        newData[i] = as->data[i];
    }
    delete[] as->data;
    as->data = newData;
}

// Operação: pushBack(int value) - Insere no final
void pushBack(ArraySequence* as, int value) {
    if (as->currentSize == as->capacity) {
        resize(as);
    }
    as->data[as->currentSize] = value;
    as->currentSize++;
}

// Operação: pushFront(int value) - Insere no início
void pushFront(ArraySequence* as, int value) {
    if (as->currentSize == as->capacity) {
        resize(as);
    }
    // Desloca todo mundo uma posição para a direita
    for (int i = as->currentSize; i > 0; i--) {
        as->data[i] = as->data[i - 1];
    }
    as->data[0] = value;
    as->currentSize++;
}

// Operação: insert(int pos, int value) - Insere em uma posição específica
void insert(ArraySequence* as, int pos, int value) {
    // Verificação de limites nas operações [cite: 60]
    if (pos < 0 || pos > as->currentSize) {
        std::cout << "Erro: Posicao invalida!" << std::endl;
        return;
    }

    if (as->currentSize == as->capacity) {
        resize(as);
    }

    // Desloca os elementos à direita da posição para abrir espaço
    for (int i = as->currentSize; i > pos; i--) {
        as->data[i] = as->data[i - 1];
    }
    as->data[pos] = value;
    as->currentSize++;
}

// Operação: remove(int pos) - Remove por índice
void remove(ArraySequence* as, int pos) {
    // Verificação de limites nas operações [cite: 60]
    if (pos < 0 || pos >= as->currentSize) {
        std::cout << "Erro: Posicao invalida para remocao!" << std::endl;
        return;
    }

    // Desloca os elementos à direita para a esquerda, cobrindo a vaga
    for (int i = pos; i < as->currentSize - 1; i++) {
        as->data[i] = as->data[i + 1];
    }
    as->currentSize--;
}

// Operação: find(int value) - Procura o valor e retorna o índice (ou -1 se não achar)
int find(ArraySequence* as, int value) {
    for (int i = 0; i < as->currentSize; i++) {
        if (as->data[i] == value) {
            return i;
        }
    }
    return -1;
}

// Operação: size() - Retorna a quantidade de elementos
int size(ArraySequence* as) {
    return as->currentSize;
}

// Operação: print() - Exibe a estrutura
void print(ArraySequence* as) {
    std::cout << "[";
    for (int i = 0; i < as->currentSize; i++) {
        std::cout << as->data[i];
        if (i < as->currentSize - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}