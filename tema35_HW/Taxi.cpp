#include "Taxi.h"

Taxi::Taxi()
{
    num = 0;
    mark = "";
    fullname = "";
    call = false;
}

Taxi::Taxi(int num, std::string mark, std::string fullname, bool call)
{
    this->num = num;
    this->mark = mark;
    this->fullname = fullname;
    this->call = call;
}

int Taxi::getNum() const
{
    return num;
}

std::string Taxi::getMark() const
{
    return mark;
}

std::string Taxi::getFullName() const
{
    return fullname;
}

bool Taxi::getCall() const
{
    return call;
}

void Taxi::setCall(bool call)
{
    this->call = call;
}

void Taxi::showInfo() const
{
    cout << "Number of car: " << num << endl;
    cout << "Mark of car: " << mark << endl;
    cout << "Full name driver: " << fullname << endl;
    cout << "Taxi on call/no: " << call << endl;
}

bool Taxi::operator==(const Taxi& other)const
{
    return num == other.num;
}
