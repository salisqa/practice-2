#pragma once
#include "Salisqa.h"
#include<iostream>
#include <stdlib.h>
using namespace std;
class Salisqa2 : private Salisqa
{
private:
	int* p = nullptr;
	int count;
public:
	Salisqa2()
	{
		int* mass = new int(0);
		p = mass;
		count = 0;
	}
	Salisqa2(int count)
	{
		this->count = count;
		int* mass = new int(this->count);
		p = mass;
		zapoln();
	}
	Salisqa2(Salisqa2& other)
	{
		this->p = other.p;
		this->count = other.count;
	}
	~Salisqa2()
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
		int summ = 0;
		for (int i = 0; i < count; i++)
		{
			summ += p[i];
		}
		if (((int)((summ / count) * 10)) % 10 < 5)
			cout << (int)(summ / count) << endl;
		else
			cout << (int)(summ / count) + 1 << endl;
	}



};



