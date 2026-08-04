#include "Algoritmer.h"

bool sequential_search(std::vector<int>* vector, int key) {
    for (int i = 0; i < vector->size(); i++) {
        if (key == vector->at(i))
            return true;
    }
    return false;
}

bool binary_search(std::vector<int> *vector, int start, int stop, int key) {
    if (start <= stop) {
 
        int mid = (start + stop) / 2;
        
        if (key < vector->at(mid))
            binary_search(vector, start, mid - 1, key);
        else if (key > vector->at(mid))
            binary_search(vector, mid + 1, stop, key);
        else
            return true;
    }
    else
        return false;
}

bool binary_tree_search(Node *root, int key) {
    Node* pointer = root;
    while (pointer != nullptr) {
        
        if (key < pointer->data)
            pointer = pointer->left;
        else if (key > pointer->data)
            pointer = pointer->right;
        else
            return true;
    }
    return false;
}

bool hash_table_search(std::vector<HashNode *> *hashTable, int key) {
    int key_pos = key % hashTable->size();
    while (hashTable->at(key_pos) != nullptr) {
        
        if (hashTable->at(key_pos)->data == key)
            return true;

        hashTable->at(key_pos) = hashTable->at(key_pos)->next;
    }
    return false;
}