#pragma once

struct Sequence {
    int* data;        // Ponteiro para o array dinâmico
    int capacity;     // Capacidade total alocada
    int size;         // Quantidade atual de elementos inseridos
};

// Funções para gerenciar o ciclo de vida do TAD
Sequence* createSequence(int initialCapacity);
void destroySequence(Sequence* seq);

// Operações obrigatórias do trabalho
void insert(Sequence* seq, int pos, int elem);
void remove(Sequence* seq, int pos);
int get(Sequence* seq, int pos);
void print(Sequence* seq);