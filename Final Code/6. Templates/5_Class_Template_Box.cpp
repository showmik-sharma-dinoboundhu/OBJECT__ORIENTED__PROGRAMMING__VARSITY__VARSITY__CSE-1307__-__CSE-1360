#include <bits/stdc++.h>
using namespace std;

template <typename T>
class Box 
{
    T value;

public:
    Box(T v) 
    {
        value = v;
    }

    T getValue() 
    {
        return value;
    }

    void setValue(T v) 
    {
        value = v;
    }
};

int main() 
{
    Box<int> a(10);
    Box<double> b(3.14);

    a.setValue(20);

    cout << a.getValue() << " " << b.getValue();

    return 0;
}