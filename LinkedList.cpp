#include <iostream>
#include "LinkedList.h"
using namespace std;


int main()
{
    LinkedList<int> list;
    list.insert_beginning(1);
    list.insert_beginning(2);
    list.insert_beginning(3);
    list.insert_beginning(4);
    list.insert_beginning(5);
    list.insert_end(0);
    list.insert_sorted(3);

    cout << "\n\nmiddle: " << list.get_middle() << endl;
    
    list.print_all();
}

