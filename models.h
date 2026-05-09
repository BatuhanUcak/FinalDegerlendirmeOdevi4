#ifndef MODELS_H
#define MODELS_H

#include <stdbool.h>

// Paket Bilgisi (Hash Tablosunda Saklanacak)
typedef struct {
    int id;
    char details[100];
    char destCity[50];
    bool isOccupied; // Açık adresleme için boş/dolu kontrolü
} Package;

// Graf Kenar (Bağlantı) Yapısı
typedef struct Edge {
    char destCity[50];
    struct Edge* next;
} Edge;

// Şehir (Graf Düğümü) Yapısı
typedef struct {
    char name[50];
    Edge* adjList;
    bool visited; // DFS için
} City;

#endif