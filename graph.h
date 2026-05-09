#ifndef GRAPH_H
#define GRAPH_H

#include "models.h"

#define MAX_CITIES 20

void initGraph();
void addCity(const char* name);
void addEdge(const char* src, const char* dest);
void DFS(const char* startCity);
void resetVisited();

#endif