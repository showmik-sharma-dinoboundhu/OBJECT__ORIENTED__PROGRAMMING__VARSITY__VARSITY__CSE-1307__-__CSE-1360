#include <bits/stdc++.h>
using namespace std;

class Person 
{
public:
    void speak() 
    {
        cout << "Speaking\n";
    }
};

class Student : public Person 
{
public:
    void study() 
    {
        cout << "Studying\n";
    }
};

class Employee : public Person 
{
public:
    void work() 
    {
        cout << "Working\n";
    }
};

class Manager : public Person 
{
public:
    void manage() 
    {
        cout << "Managing\n";
    }
};

int main() 
{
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