#include <bits/stdc++.h>
using namespace std;

template <typename T>
class Calculator 
{
public:
    T add(T a, T b) 
    {
        return a + b;
    }

    T subtract(T a, T b) 
    {
        return a - b;
    }

    T multiply(T a, T b) 
    {
        return a * b;
    }

    T divide(T a, T b) 
    {
        return a / b;
    }
};

int main() 
{
    Calculator<int> c;

    cout << c.add(10, 5) << endl;
    cout << c.subtract(10, 5) << endl;
    cout << c.multiply(10, 5) << endl;
    cout << c.divide(10, 5) << endl;

    return 0;
}