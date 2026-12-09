#include "MyDList.h"

int main()
{
    DList<int> list;

    list.push_back(10);
    list.push_back(20);
    list.push_back(30);
    list.push_back(40);

    list.show();
    cout << endl;

    list.push_front(5);
    list.show();
    cout << endl;

    list.insertBefore(20, 15);
    list.show();
    cout << endl;

    list.insertAfter(30, 35);
    list.show();
    cout << endl;

    list.erase(20);
    list.show();
    cout << endl;
}