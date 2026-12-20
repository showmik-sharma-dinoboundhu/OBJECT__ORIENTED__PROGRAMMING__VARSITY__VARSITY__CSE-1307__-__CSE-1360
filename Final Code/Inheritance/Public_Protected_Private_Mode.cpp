// etar moddde 4 ta program er code ek stahe tader nam holo: Single, Multiple, Multilevel, Hierarchical:


// Single Inheritace:

#include <bits/stdc++.h>
using namespace std;

class Person
{
public:
    void speak()
    {
        cout << "Speaking" << endl;
    }

protected:
    void walk()
    {
        cout << "Walking" << endl;
    }

private:
    void sleep()
    {
        cout << "Sleeping" << endl;
    }
};

class Student : public Person
{
public:
    void study()
    {
        cout << "Studying" << endl;

        speak();
        walk();
    }
};

int main()
{
    Student s;

    s.speak();
    s.study();

    return 0;
}






// Multilevel Inheritance
#include <bits/stdc++.h>
using namespace std;

class Person
{
public:
    void speak()
    {
        cout << "Speaking" << endl;
    }

protected:
    void walk()
    {
        cout << "Walking" << endl;
    }

private:
    void sleep()
    {
        cout << "Sleeping" << endl;
    }
};

class Employee : public Person
{
public:
    void work()
    {
        cout << "Working" << endl;

        speak();
        walk();

    }
};

class Manager : public Employee
{
public:
    void lead()
    {
        cout << "Leading" << endl;

        speak();
        walk();

    }
};

int main()
{
    Manager m;

    m.speak();
    m.work();
    m.lead();

    return 0;
}



// Hierarchical Inheritance:
#include <bits/stdc++.h>
using namespace std;

class Person {
public:
    void speak() {
        cout << "Speaking\n";
    }

protected:
    void walk() {
        cout << "Walking\n";
    }

private:
    void sleep() {
        cout << "Sleeping\n";
    }
};

class Student : public Person {
public:
    void study() {
        cout << "Studying\n";
        speak();
        walk();
    }
};

class Employee : public Person {
public:
    void work() {
        cout << "Working\n";
        speak();
        walk();
    }
};

class Manager : public Person {
public:
    void manage() {
        cout << "Managing\n";
        speak();
        walk();
    }
};

int main() {
    Student s;
    Employee e;
    Manager m;

    s.speak();
    s.study();

    e.speak();
    e.work();

    m.speak();
    m.manage();

    return 0;
}





// Muliple Inheitance:
#include <bits/stdc++.h>
using namespace std;

class Printer {
public:
    void print() {
        cout << "Printing\n";
    }

protected:
    void show() {
        cout << "Printer Show\n";
    }

private:
    void display() {
        cout << "Printer Display\n";
    }
};

class Scanner {
public:
    void scan() {
        cout << "Scanning\n";
    }

protected:
    void check() {
        cout << "Scanner Check\n";
    }

private:
    void test() {
        cout << "Scanner Test\n";
    }
};

class AllInOne : public Printer, public Scanner {
public:
    void use() {
        show();
        check();

        // display(); // Error
        // test();    // Error
    }
};

int main() {
    AllInOne obj;

    obj.print();
    obj.scan();
    obj.use();

    return 0;
}