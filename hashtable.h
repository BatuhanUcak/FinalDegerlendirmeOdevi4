#ifndef HASHTABLE_H
#define HASHTABLE_H

#include "models.h"

#define TABLE_SIZE 10

void initHashTable();
int hashFunction(int id);
void insertPackage(int id, const char* details, const char* city);
Package* searchPackage(int id);

#endif