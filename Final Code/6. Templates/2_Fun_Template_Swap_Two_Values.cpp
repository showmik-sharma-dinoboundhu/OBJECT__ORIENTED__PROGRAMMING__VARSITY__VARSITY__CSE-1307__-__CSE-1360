#include <bits/stdc++.h>
using namespace std;

template <typename T>
void swapValues(T &a, T &b) 
{
    T tmp = a;
    a = b;
    b = tmp;
}

int main() 
{
    int a = 10, b = 20;

    swapValues(a, b);

    cout << a << " " << b;

    return 0;
}