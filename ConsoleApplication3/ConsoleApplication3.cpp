#include <iostream>
#include "Salisqa.h"
#include "Salisqa1.h"
#include "Salisqa2.h"
#include "Salisqa3.h"
using namespace std;
int main()
{
    setlocale(LC_ALL, "rus");
    Salisqa* s = new Salisqa(10);
    s->nameAuthor();
    s->printMass();
    s->function();



    return 0;
}

