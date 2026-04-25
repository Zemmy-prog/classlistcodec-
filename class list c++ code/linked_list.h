#ifndef LINKED_LIST_H
#define LINKED_LIST_H

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;
public:
    LinkedList();
    ~LinkedList();
    void add(int data); // add at tail
    void addhead(int data); // add at head
    void addtail(int data); // add at tail
    int remove(int data); // remove first occurrence, return position or -1 if not found
    void print();
};

#endif