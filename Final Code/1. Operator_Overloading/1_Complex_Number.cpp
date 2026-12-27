// Class for Complex Number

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

    void display() 
    {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    Complex c1(3, 4);

    c1.display();

    return 0;
}