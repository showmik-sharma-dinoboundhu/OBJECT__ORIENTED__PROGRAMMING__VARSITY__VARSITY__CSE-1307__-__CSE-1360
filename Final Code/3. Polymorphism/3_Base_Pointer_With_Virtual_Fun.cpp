#include <bits/stdc++.h>
using namespace std;

class Animal 
{
public:
    virtual void sound() 
    {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal 
{
public:
    void sound() override 
    {
        cout << "Dog barks" << endl;
    }
};

int main() 
{
    Dog d;
    Animal* ptr = &d;

    ptr->sound();

    return 0;
}