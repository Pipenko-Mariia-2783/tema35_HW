#pragma once
#include <iostream>
#include <string>
using std::cout;
using std::endl;
class Taxi
{
protected:
	int num;
	std::string mark;
	std::string fullname;
	bool call;
public:
	Taxi();
	Taxi(int num, std::string mark,std::string fullname,bool call);

	int getNum()const;
	std::string getMark()const;
	std::string getFullName()const;
	bool getCall()const;
	void setCall(bool call);
	void showInfo()const;
	bool operator==(const Taxi& other)const;
};

