#include <cmath>
#include "dataGeneration.h"

std::vector<int>* primeNumbers(int n) {
    auto* primes = new std::vector<int>;
    primes->push_back(2);
    int i = 3;

    while (primes->size() < n) {
        bool prime = true;
        for (int j = 0; j < primes->size() && primes->at(j) * primes->at(j) <= i; j++){
            if (i % primes->at(j) == 0){
             
                prime = false;
                break;
            }
        }
      
        if (prime)
            primes->push_back(i);
        i++;
    }

    return primes;
}


Node *binarySearchTree(std::vector<int>* vector, int start, int stop) {
    if (start <= stop) {
        int mid = (start + stop) / 2;
      
        Node* root = new Node(vector->at(mid));
     
        root->left = binarySearchTree(vector, start, mid - 1);
        root->right = binarySearchTree(vector, mid + 1, stop);
        return root;
    }
    else
        return nullptr;
}

std::vector<HashNode *> *hashTable(std::vector<int> *vector) {
    int size = vector->size() * 2;

    auto* hashtable = new std::vector<HashNode*>(size);
    for (int i : *vector) {
   
        auto* firstNode = new HashNode(i);
        int key = i % size;
    
        if (hashtable->at(key) == nullptr)
            hashtable->at(key) = firstNode;
        else {
  
            HashNode* secondNode = hashtable->at(key);
            while (secondNode->next != nullptr) {
                secondNode = secondNode->next;
            }
            //Set next value to new node
            hashtable->at(key)->next = firstNode;
        }
    }
    return hashtable;
}