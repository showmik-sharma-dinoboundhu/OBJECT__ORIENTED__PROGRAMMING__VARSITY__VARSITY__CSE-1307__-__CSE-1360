#include <bits/stdc++.h>
using namespace std;

class Complex 
{
public:
    int real, img;

    Complex(int r, int i) 
    {
        real = r;
        img = i;
    }

    friend Complex operator+(Complex x, Complex y);

    void display() 
    {
        cout << real << "+" << img << "i" << endl;
    }
};

Complex operator+(Complex x, Complex y) 
{
    Complex tmp(0, 0);

    tmp.real = x.real + y.real;
    tmp.img = x.img + y.img;

    return tmp;
}

int main() 
{
    Complex x(2, 3);
    Complex y(4, 5);

    Complex z = x + y;

    z.display();

    return 0;
}