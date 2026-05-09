#include <stdio.h>
#include <string.h>
#include "hashtable.h"

// Global Hash Tablosu
Package table[TABLE_SIZE];

void initHashTable() {
    int i; // HATANIN ÇÖZÜMÜ: Deðiþkeni döngünün dýþýnda tanýmladýk
    for (i = 0; i < TABLE_SIZE; i++) {
        table[i].isOccupied = false;
    }
}

int hashFunction(int id) {
    return id % TABLE_SIZE; // Tip A: Temel Modulo
}

void insertPackage(int id, const char* details, const char* city) {
    int index = hashFunction(id);
    int originalIndex = index;
    
    // Acik Adresleme (Linear Probing)
    while (table[index].isOccupied) {
        index = (index + 1) % TABLE_SIZE;
        if (index == originalIndex) {
            printf("Hata: Tablo dolu! %d ID'li paket eklenemedi.\n", id);
            return;
        }
    }
    
    table[index].id = id;
    strcpy(table[index].details, details);
    strcpy(table[index].destCity, city);
    table[index].isOccupied = true;
    
    printf("Paket %d -> Hash Tablosunda Index %d'ye yerlestirildi.\n", id, index);
}

Package* searchPackage(int id) {
    int index = hashFunction(id);
    int start = index;
    
    while (table[index].isOccupied) {
        if (table[index].id == id) {
            return &table[index];
        }
        index = (index + 1) % TABLE_SIZE;
        if (index == start) break;
    }
    return NULL;
}
