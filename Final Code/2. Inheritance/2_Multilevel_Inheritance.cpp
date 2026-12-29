#include <bits/stdc++.h>
using namespace std;

class Person 
{
public:
    void speak() {
        cout << "Speaking\n";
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

class Manager : public Employee 
{
public:
    void lead() 
    {
        cout << "Leading\n";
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