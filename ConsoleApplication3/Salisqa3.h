#pragma once
#include "Salisqa.h"
#include<iostream>
#include <stdlib.h>
using namespace std;
class Salisqa3 : private Salisqa
{
private:
	int* p = nullptr;
	int count;
public:
	Salisqa3()
	{
		int* mass = new int(0);
		p = mass;
		count = 0;
	}
	Salisqa3(int count)
	{
		this->count = count;
		int* mass = new int(this->count);
		p = mass;
		zapoln();
	}
	Salisqa3(Salisqa3& other)
	{
		this->p = other.p;
		this->count = other.count;
	}
	~Salisqa3()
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
		int index = 0, lastindex, number = p[0];
		for (int i = 0; i < count; i++)
		{
			if (p[i] == 0)
			{
				p[index] = p[i];
				p[i] = number;
				index += 1;
				number = p[index];
			}
		}
		for (int i = index; i < count; i++)
		{
			if (p[i] < 0)
			{
				p[index] = p[i];
				p[i] = number;
				index += 1;
				number = p[index];
			}
		}
	}
};



