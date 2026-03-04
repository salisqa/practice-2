#pragma once
#include "Salisqa.h"
#include<iostream>
#include <stdlib.h>
using namespace std;
class Salisqa1 : private Salisqa
{
private:
	int* p = nullptr;
	int count;
public:
	Salisqa1()
	{
		p = new int(0);
		count = 0;
	}
	Salisqa1(int count)
	{
		this->count = count;
		p = new int(this->count);
		zapoln();

	}
	Salisqa1(Salisqa1& other)
	{
		this->p = other.p;
		this->count = other.count;
	}
	~Salisqa1()
	{
		delete p;
	}
	int zapoln()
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
		for (int i = 0; i < count; i++)
			cout << p[i] << " ";
		cout << endl;
	}
	void function()
	{
		int min = 101, el, number;
		for (int i = 0; i < count; i++)
		{
			if (p[i] < 0)
				el = (-1) * p[i];
			else
				el = p[i];

			if (((p[i] < 0) ? ((-1) * p[i]) : (p[i])) < min)
			{
				number = i + 1;
				min = ((p[i] < 0) ? ((-1) * p[i]) : (p[i]));
			}
		}
		cout << "Номер минимального по модулю массива: " << number << ".\n" << "Значение: " << min << endl;
	}


};



