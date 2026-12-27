#include <bits/stdc++.h>
using namespace std;

class Complex 
{
public:
    int real, img;

    Complex(int r, int i) {
        real = r;
        img = i;
    }

    Complex operator++(int) 
    {
        Complex temp(real, img);

        real++;

        return temp;
    }

    void display() 
    {
        cout << real << "+" << img << "i" << endl;
    }
};

int main() 
{
    Complex x(2, 3);

    Complex y = x++;

    cout << "Old value: ";
    y.display();

    cout << "New value: ";
    x.display();

    return 0;
}