#include <iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    Student(int m) {
        marks = m;
    }

    friend void update(Student *s);

    void display() {
        cout << "Marks: " << marks << endl;
    }
};

void update(Student *s) {
    s->marks = 100;
}

int main() {
    Student s1(80);

    update(&s1);
    s1.display();

    return 0;
}