#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    Complex operator++(int) {
        Complex temp(real, imag);

        real++;

        return temp;
    }

    void display() {
        cout << real << "+" << imag << "i" << endl;
    }
};

int main() {
    Complex x(2, 3);

    Complex y = x++;

    cout << "Old value: ";
    y.display();

    cout << "New value: ";
    x.display();

    return 0;
}