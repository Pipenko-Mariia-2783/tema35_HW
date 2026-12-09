#include "MyDList.h"
#include "Taxi.h"

int main()
{
    //task 1
    /*DList<int> list;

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
    cout << endl;*/


    //task2
    DList<Taxi> cars;

    Taxi t1(100, "Toyota", "Іваненко І.І.", false);
    Taxi t2(101, "BMW", "Петренко П.П.", true);
    Taxi t3(102, "Skoda", "Коваленко О.О.", false);
    Taxi t4(103, "Porshe", "Коваль А.О.", true);

    cars.push_back(t1);
    cars.push_back(t2);
    cars.push_back(t3);

    cars.show();
    cout << "++++++++++++++++++++++++++" << endl;
    cars.insertBefore(t2, t4);
    cars.show();

    cars.erase(t4);
    cout << "++++++++++++++++++++++++++" << endl;

    cars.insertAfter(t3, t4);
    cars.show();

}