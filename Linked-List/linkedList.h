#ifndef LINKEDLIST_H
#define LINKEDLIST_H
#include "node.h"
#include <stdexcept>
#include <vector>

class LinkedList {
    private:
    Node* head;
    Node* tail;
    int length;

    public:
    LinkedList(const std::vector<double> &items);
    ~LinkedList();
    LinkedList(const LinkedList&) = delete; //no making copies classes that dont contain their subobjects
    LinkedList& operator=(const LinkedList&) = delete; // no copy assignment either
    //lookups
    Node* get(int index); //should be const
    Node* find(double value);
    //modifications
    //stackHead
    //insert
    void append(double item);
    /**replace
    swap
    popTail
    popHead
    remove
    //others
    getHeadPtr
    getTailPtr**/
    int getLength();
};
#endif