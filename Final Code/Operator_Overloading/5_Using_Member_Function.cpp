#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex obj) {
        Complex temp(0, 0);

        temp.real = real + obj.real;
        temp.imag = imag + obj.imag;

        return temp;
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    Complex x(2, 3);
    Complex y(4, 5);

    Complex z = x + y;

    z.display();

    return 0;
}