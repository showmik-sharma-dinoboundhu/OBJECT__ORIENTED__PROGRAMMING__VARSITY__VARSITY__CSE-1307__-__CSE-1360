#include <iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    Student(int m) {
        marks = m;
    }

    friend void display(Student s);
};

void display(Student s) {
    cout << "Marks: " << s.marks << endl;
}

int main() {
    Student s1(85);

    display(s1);

    return 0;
}