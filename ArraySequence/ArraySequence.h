#pragma once

struct ArraySequence {
    int* data;        // Ponteiro para o array dinâmico
    int capacity;     // Capacidade total alocada
    int currentSize;  // Quantidade atual de elementos (para não conflitar com a função size())
};

// Funções de gerenciamento de memória
ArraySequence* createArraySequence(int initialCapacity);
void destroyArraySequence(ArraySequence* as);
void resize(ArraySequence* as); // Função auxiliar para dobrar o tamanho do array

// Operações obrigatórias exigidas no documento
void pushBack(ArraySequence* as, int value);
void pushFront(ArraySequence* as, int value);
void insert(ArraySequence* as, int pos, int value);
void remove(ArraySequence* as, int pos);
int find(ArraySequence* as, int value);
int size(ArraySequence* as);
void print(ArraySequence* as);