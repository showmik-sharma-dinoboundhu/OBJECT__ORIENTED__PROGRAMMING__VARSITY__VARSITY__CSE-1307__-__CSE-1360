#include <iostream>
using namespace std;

class Student {
private:
    int marks;

public:
    Student(int m) {
        marks = m;
    }

    friend class Teacher;
};

class Teacher {
public:
    void display(Student s) {
        cout << "Marks: " << s.marks << endl;
    }

    void update(Student &s) {
        s.marks = 95;
    }
};

int main() {
    Student s1(80);
    Teacher t1;

    t1.display(s1);
    t1.update(s1);
    t1.display(s1);

    return 0;
}