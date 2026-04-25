#include <iostream>
#include "linked_list.h"
using namespace std;

int main() {
    LinkedList* list = new LinkedList();
    char op;
    int num;
    do{
        cout << "Operation: ";
        cin >> op;
        switch (op){
            case 'h':
                cin >> num;
                list -> addhead(num);
                break;
            case 't':
                cin >> num;
                list -> addtail(num);
                break;
            case 'r':
                cin >> num;
                cout << "Removed num at pos " << list ->remove(num) << endl;
                break;
            case 'p':
                list -> print();
                break;
            case 'x':
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid operation. Please try again." << endl;
                break;
        }
    } while (op != 'x');
      delete list;
      return 0;
}