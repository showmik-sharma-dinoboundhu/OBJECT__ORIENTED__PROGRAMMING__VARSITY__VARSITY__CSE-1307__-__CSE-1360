#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    friend Complex operator+(Complex x, Complex y);

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

Complex operator+(Complex x, Complex y) {
    Complex temp(0, 0);

    temp.real = x.real + y.real;
    temp.imag = x.imag + y.imag;

    return temp;
}

int main() {
    Complex x(2, 3);
    Complex y(4, 5);

    Complex z = x + y;

    z.display();

    return 0;
}