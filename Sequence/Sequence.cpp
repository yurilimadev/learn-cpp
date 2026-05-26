#include <iostream>
#include "Sequence.h"

// Inicializa a estrutura alocando memória dinamicamente
Sequence* createSequence(int initialCapacity) {
    Sequence* seq = new Sequence;
    seq->capacity = initialCapacity;
    seq->size = 0;
    seq->data = new int[initialCapacity]; // Alocação dinâmica do array
    return seq;
}

// Libera a memória para evitar vazamento (memory leak)
void destroySequence(Sequence* seq) {
    if (seq) {
        delete[] seq->data;
        delete seq;
    }
}

// Operação: insert(int pos, int elem)
void insert(Sequence* seq, int pos, int elem) {
    // Validação de limites
    if (pos < 0 || pos > seq->size) {
        std::cout << "Erro: Posicao invalida!" << std::endl;
        return;
    }

    // Se o array encher, dobramos a capacidade para garantir o funcionamento
    if (seq->size == seq->capacity) {
        seq->capacity *= 2;
        int* newData = new int[seq->capacity];
        for (int i = 0; i < seq->size; i++) {
            newData[i] = seq->data[i];
        }
        delete[] seq->data;
        seq->data = newData;
    }

    // Arreda os elementos para a direita para abrir espaço
    for (int i = seq->size; i > pos; i--) {
        seq->data[i] = seq->data[i - 1];
    }

    seq->data[pos] = elem;
    seq->size++;
}

// Operação: remove(int pos)
void remove(Sequence* seq, int pos) {
    // Validação de limites
    if (pos < 0 || pos >= seq->size) {
        std::cout << "Erro: Posicao invalida para remocao!" << std::endl;
        return;
    }

    // Puxa os elementos para a esquerda para cobrir o buraco
    for (int i = pos; i < seq->size - 1; i++) {
        seq->data[i] = seq->data[i + 1];
    }

    seq->size--;
}

// Operação: get(int pos)
int get(Sequence* seq, int pos) {
    if (pos < 0 || pos >= seq->size) {
        std::cout << "Erro: Posicao invalida! Retornando -1." << std::endl;
        return -1;
    }
    return seq->data[pos];
}

// Operação: print()
void print(Sequence* seq) {
    std::cout << "[";
    for (int i = 0; i < seq->size; i++) {
        std::cout << seq->data[i];
        if (i < seq->size - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "]" << std::endl;
}