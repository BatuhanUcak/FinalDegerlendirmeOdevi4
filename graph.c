#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "graph.h"

City cities[MAX_CITIES];
int cityCount = 0;

void initGraph() {
    cityCount = 0;
}

// Isme gore sehrin dizideki indeksini bulur
int getCityIndex(const char* name) {
    int i; // HATANIN ÇÖZÜMÜ: Deðiþkeni döngünün dýþýnda tanýmladýk
    for (i = 0; i < cityCount; i++) {
        if (strcmp(cities[i].name, name) == 0) return i;
    }
    return -1; // Bulunamadi
}

void addCity(const char* name) {
    if (getCityIndex(name) == -1 && cityCount < MAX_CITIES) {
        strcpy(cities[cityCount].name, name);
        cities[cityCount].adjList = NULL;
        cities[cityCount].visited = false;
        cityCount++;
    }
}

void addEdge(const char* src, const char* dest) {
    addCity(src);
    addCity(dest);

    int srcIndex = getCityIndex(src);

    // Yeni baglanti (Edge) icin bellek ayir (Dinamik Bellek Kullanimi)
    Edge* newEdge = (Edge*)malloc(sizeof(Edge));
    strcpy(newEdge->destCity, dest);
    newEdge->next = cities[srcIndex].adjList;
    cities[srcIndex].adjList = newEdge;
}

// Depth-First Search (Once Derinlik Aramasi)
void DFS(const char* name) {
    int index = getCityIndex(name);
    if (index == -1 || cities[index].visited) return;

    printf("Sehir Ziyaret Ediliyor: %s\n", name);
    cities[index].visited = true;

    Edge* temp = cities[index].adjList;
    while (temp != NULL) {
        DFS(temp->destCity);
        temp = temp->next;
    }
}

void resetVisited() {
    int i; // HATANIN ÇÖZÜMÜ: Deðiþkeni döngünün dýþýnda tanýmladýk
    for (i = 0; i < cityCount; i++) {
        cities[i].visited = false;
    }
}
