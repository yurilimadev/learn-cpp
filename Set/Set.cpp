#include <iostream>
#include "Set.h"

// Aloca o conjunto dinamicamente
Set* createSet(int capacity) {
    Set* s = new Set;
    s->capacity = capacity;
    s->size = 0;
    s->data = new int[capacity];
    return s;
}

// Libera a memória alocada
void destroySet(Set* s) {
    if (s) {
        delete[] s->data;
        delete s;
    }
}

// Operação: contains(int elem) - Verifica se o elemento já existe
bool contains(Set* s, int elem) {
    for (int i = 0; i < s->size; i++) {
        if (s->data[i] == elem) {
            return true;
        }
    }
    return false;
}

// Operação: add(int elem)
void add(Set* s, int elem) {
    // Regra: Não permitir elementos repetidos
    if (contains(s, elem)) {
        return; // Se já existe, ignora silenciosamente
    }

    // Se estourar a capacidade, expande o array
    if (s->size == s->capacity) {
        s->capacity *= 2;
        int* newData = new int[s->capacity];
        for (int i = 0; i < s->size; i++) {
            newData[i] = s->data[i];
        }
        delete[] s->data;
        s->data = newData;
    }

    s->data[s->size] = elem;
    s->size++;
}

// Operação: remove(int elem)
void removeElem(Set* s, int elem) {
    int index = -1;
    // Procura o elemento
    for (int i = 0; i < s->size; i++) {
        if (s->data[i] == elem) {
            index = i;
            break;
        }
    }

    // Se achou, puxa os elementos seguintes para cobrir a vaga
    if (index != -1) {
        for (int i = index; i < s->size - 1; i++) {
            s->data[i] = s->data[i + 1];
        }
        s->size--;
    }
}

// Operação: union(Set A, Set B) - Retorna um NOVO conjunto
Set* unionSets(Set* a, Set* b) {
    // Cria um novo conjunto com capacidade inicial combinada
    Set* result = createSet(a->size + b->size);

    // Adiciona todos os elementos de A
    for (int i = 0; i < a->size; i++) {
        add(result, a->data[i]);
    }

    // Adiciona todos os elementos de B (o método add barra os repetidos automaticamente)
    for (int i = 0; i < b->size; i++) {
        add(result, b->data[i]);
    }

    return result;
}

// Operação: intersection(Set A, Set B) - Retorna um NOVO conjunto
Set* intersectionSets(Set* a, Set* b) {
    // Cria um novo conjunto baseado no menor tamanho possível
    Set* result = createSet(a->size < b->size ? a->size : b->size);

    // Se o elemento está em A e também está em B, adiciona no resultado
    for (int i = 0; i < a->size; i++) {
        if (contains(b, a->data[i])) {
            add(result, a->data[i]);
        }
    }

    return result;
}

// Operação: print()
void print(Set* s) {
    std::cout << "{";
    for (int i = 0; i < s->size; i++) {
        std::cout << s->data[i];
        if (i < s->size - 1) {
            std::cout << ", ";
        }
    }
    std::cout << "}" << std::endl;
}