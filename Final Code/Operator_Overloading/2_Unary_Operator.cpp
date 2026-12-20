// Unary Operator Overloading (Prefix ++)

#include <bits/stdc++.h>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    void operator++() {
        real++;
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    Complex x(2, 3);

    ++x;

    x.display();

    return 0;
}