#include <bits/stdc++.h>
using namespace std;

class Shape 
{
public:
    virtual void area() 
    {
        cout << "Calculating area" << endl;
    }
};

class Circle : public Shape 
{
public:
    void area() override 
    {
        cout << "Area of circle" << endl;
    }
};

int main() 
{
    Shape* p;
    Circle c;

    p = &c;
    p->area();

    return 0;
}