#pragma once
#include<iostream>
#include <stdlib.h>
using namespace std;
class Salisqa
{
public:
	int* p;
	int count;
public:
	Salisqa()
	{
		p = new int(0);
		count = 0;
	}
	Salisqa(int count)
	{
		this->count = count;
		p = new int(this->count);
		zapoln();

	}
	Salisqa(Salisqa& other)
	{
		this->p = other.p;
		this->count = other.count;
	}
	~Salisqa()
	{
		delete p;
	}
	void zapoln()
	{
		int r;
		for (int i = 0; i < count; i++)
		{
			r = rand() % 201 - 100;
			p[i] = r;
		}
	}
	void nameAuthor()
	{
		cout << "Свиридов Ростислав ББСО-02-25 Вариант:18" << endl;
	}
	void printMass()
	{
		cout << count << endl;
		for (int i = 0; i < count; i++)
		{
			cout << p[i] << " ";
		}
		cout << endl;
	}
	virtual void function()
	{
		cout << "this function is empty for this Class" << endl;
	}
};

