#include <bits/stdc++.h>
using namespace std;

class Animal 
{
public:
    void sound() 
    {
        cout << "Animal sound" << endl;
    }
};

class Dog : public Animal 
{
public:
    void sound() 
    {
        cout << "Dog barks" << endl;
    }
};

int main() 
{
    Dog d;
    Animal* ptr = &d;

    ptr->sound();
    d.sound();

    return 0;
}