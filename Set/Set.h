#pragma once

struct Set {
    int* data;        // Ponteiro para o array do conjunto
    int capacity;     // Capacidade total do array
    int size;         // Quantidade atual de elementos únicos
};

// Funções de gerenciamento de memória
Set* createSet(int capacity);
void destroySet(Set* s);

// Operações obrigatórias exigidas no documento
void add(Set* s, int elem);
void removeElem(Set* s, int elem); // Renomeado para não conflitar com a palavra reservada 'remove' do C++
bool contains(Set* s, int elem);
Set* unionSets(Set* a, Set* b);         // Retorna um novo conjunto (União)
Set* intersectionSets(Set* a, Set* b);  // Retorna um novo conjunto (Interseção)
void print(Set* s);