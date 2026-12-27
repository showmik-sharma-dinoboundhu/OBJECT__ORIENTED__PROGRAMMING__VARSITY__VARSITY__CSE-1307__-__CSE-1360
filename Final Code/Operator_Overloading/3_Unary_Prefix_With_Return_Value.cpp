#include <bits/stdc++.h>
using namespace std;

class Complex {
public:
    int real, img;

    Complex(int r, int i) 
    {
        real = r;
        img = i;
    }

    Complex operator++() 
    {
        real++;

        return Complex(real, img);
    }

    void display() 
    {
        cout << real << "+" << img << "i" << endl;
    }
};

int main() 
{
    Complex x(2, 3), y(2, 3);

    x = ++y;

    x.display();

    return 0;
}