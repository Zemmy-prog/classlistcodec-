#include <iostream>
#include "list.h"
#include "node.h"
using namespace std;

class LinkedList : public List {
    node* head;
    node* tail;
    int size;

    public:
        LinkedList(){
            head = nullptr;
            tail = nullptr;
            size = 0;
        }
        ~LinkedList(){
            node* current = head;
            while(current){
                node* next = current -> next;
                free(current);
                current = next;
            }
        }
        void addTail(int num){

        }
        void addHead(int num){

        }
        int remove(int num){

        }

        void print(){
            node* current = head;
            if(head){
                cout << "Head: " << head -> element;
                cout << "Tail: " << tail -> element;
            } else {
                cout << "Linked List is empty.";
                return;
            }
            while (current){
                cout << current -> element;
                if(current -> next) cout << "->";
            }
            cout << endl;
        }
};