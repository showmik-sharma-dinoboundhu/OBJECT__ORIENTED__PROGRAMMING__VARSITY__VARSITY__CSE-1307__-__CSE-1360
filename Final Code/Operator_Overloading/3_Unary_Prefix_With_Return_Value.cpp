#include <bits/stdc++.h>
using namespace std;

class Complex {
public:
    int real, image;

    Complex(int r, int i) {
        real = r;
        image = i;
    }

    Complex operator++() {
        real++;

        return Complex(real, image);
    }

    void display() {
        cout << real << "+" << image << "i" << endl;
    }
};

int main() 
{
    Complex x(2, 3), y(2, 3);

    x = ++y;

    x.display();

    return 0;
}