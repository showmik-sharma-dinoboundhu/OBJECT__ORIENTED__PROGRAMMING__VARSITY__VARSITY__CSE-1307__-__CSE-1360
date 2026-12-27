// Unary Operator Overloading (Prefix ++)

#include <bits/stdc++.h>
using namespace std;

class Complex
{
public:
    int real, imag;

    Complex(int r, int i) 
    {
        real = r;
        imag = i;
    }

    void operator++() 
    {
        real++;
    }

    void display() 
    {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() 
{
    Complex c(2, 3);

    ++c;

    c.display();

    return 0;
}