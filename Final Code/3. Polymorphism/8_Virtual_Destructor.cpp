#include <bits/stdc++.h>
using namespace std;

class Animal 
{
public:
    virtual ~Animal() 
    {
        cout << "Animal destructor" << endl;
    }
};

class Dog : public Animal 
{
public:
    ~Dog() override 
    {
        cout << "Dog destructor" << endl;
    }
};

int main() 
{
    Animal* ptr = new Dog();

    delete ptr;

    return 0;
}
