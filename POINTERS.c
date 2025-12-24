#include <stdio.h>
#include <stdlib.h>



void square();
void volume();
void circumference();
int a,b,c,area,vol,circ,pie;

int main()
{
    void(*a)() = square;
    void(*b)() = volume;
    void(*c)() = circumference;
     a();
     b();
     c();
}

void square()
{
    a = 20;
    area = 4*a;
    printf("\n %d",area);
}

void volume()
{
    b = 20;
    vol = b*b*b;
    printf("\n %d",vol);
}

void circumference()
{
    c = 20;
    pie = 3.14;
    circ = pie*c*c*c;
    printf("\n %d",circ);
    }


