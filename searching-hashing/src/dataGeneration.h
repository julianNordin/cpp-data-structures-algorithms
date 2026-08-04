#ifndef LABB3_DATAGENERATION_H
#define LABB3_DATAGENERATION_H
#include <iostream>
#include <vector>
#include "Node.h"


    std::vector<int>* primeNumbers(int n);
    Node* binarySearchTree(std::vector<int>* vector, int start, int stop);
    std::vector<HashNode*>* hashTable(std::vector<int>* vector);

#endif