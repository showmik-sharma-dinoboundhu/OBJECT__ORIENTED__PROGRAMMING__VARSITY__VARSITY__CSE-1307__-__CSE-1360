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

    float modulus() 
    {
        return sqrt(real * real + img * img);
    }

    bool operator<(Complex obj) 
    {
        return modulus() < obj.modulus();
    }
};

int main() 
{
    Complex c1(2, 3);
    Complex c2(1, 2);

    if (c2 < c1) 
    {
        cout << "c2 is smaller.";
    }
    else 
    {
        cout << "c1 is smaller.";
    }

    return 0;
}