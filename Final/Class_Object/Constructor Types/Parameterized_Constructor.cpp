#include <iostream>
using namespace std;

class Rectangle {
public:
    int width, height;

    Rectangle(int w, int h) {
        width = w;
        height = h;
    }

    int area() {
        return width * height;
    }
};

int main() {
    Rectangle rect1(3, 4);
    Rectangle rect2(5, 6);

    cout << "Area 1: " << rect1.area() << endl;
    cout << "Area 2: " << rect2.area() << endl;

    return 0;
}