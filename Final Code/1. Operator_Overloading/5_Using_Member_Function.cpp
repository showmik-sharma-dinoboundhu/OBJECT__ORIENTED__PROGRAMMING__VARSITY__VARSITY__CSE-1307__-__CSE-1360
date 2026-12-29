#include <iostream>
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

    Complex operator+(Complex obj) 
    {
        Complex tmp(0, 0);

        tmp.real = real + obj.real;
        tmp.img = img + obj.img;

        return tmp;
    }

    void display() 
    {
        cout << real << "+" << img << "i" << endl;
    }
};

int main() 
{
    Complex x(2, 3);
    Complex y(4, 5);

    Complex z = x + y;

    z.display();

    return 0;
}