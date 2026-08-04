#ifndef LABB3_ALGORITMER_H
#define LABB3_ALGORITMER_H
#include <vector>
#include "Node.h"

    bool sequential_search(std::vector<int> *vector, int key);
    bool binary_search(std::vector<int>* vector, int start, int stop, int key);
    bool binary_tree_search(Node* root, int key);
    bool hash_table_search(std::vector<HashNode*>* hashTable, int key);

#endif