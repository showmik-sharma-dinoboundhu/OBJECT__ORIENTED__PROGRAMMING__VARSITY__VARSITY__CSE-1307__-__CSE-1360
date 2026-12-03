#include <iostream>
using namespace std;

class Rectangle {
private:
    int width, height;

public:
    Rectangle(int w, int h) {
        width = w;
        height = h;
    }

    int area() {
        return width * height;
    }

    friend Rectangle duplicate(Rectangle r);
};

Rectangle duplicate(Rectangle r) {
    Rectangle result(r.width * 2, r.height * 2);
    return result;
}

int main() {
    Rectangle r1(2, 3);

    Rectangle r2 = duplicate(r1);

    cout << "Area: " << r2.area() << endl;

    return 0;
}