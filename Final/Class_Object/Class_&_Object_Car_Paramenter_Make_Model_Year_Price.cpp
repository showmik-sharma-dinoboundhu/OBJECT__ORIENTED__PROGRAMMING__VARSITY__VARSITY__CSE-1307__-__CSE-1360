
#include <bits/stdc++.h>
using namespace std;

class Car {
public:
    string make, model;
    int year;
    float price;

    Car(string ma, string mo, int y, float p) {
        make = ma;
        model = mo;
        year = y;
        price = p;
    }

    void display() {
        cout << make << " " << model << endl;
        cout << "Year: " << year << endl;
        cout << "Price: " << price << endl;
    }

    void depreciation(float d) {
        price -= price * d / 100;
    }

    int isAntique() {
        if (2026 - year > 25)
            return 1;
        else
            return 0;
    }
};

int main() {
    Car c1("BMW", "X5", 2000, 5000000);

    c1.depreciation(10);
    c1.display();

    if (c1.isAntique() == 1)
    cout << "Antique";
    else
    cout << "Not Antique";

    return 0;
}
