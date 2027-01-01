#include <bits/stdc++.h>
using namespace std;

template <class T>
T absoluteValue(T a)
{
    if(a < 0)
        return -a;
    else
        return a;
}

int main()
{
    cout << absoluteValue(-10) << endl;
    cout << absoluteValue(-5.5) << endl;
    cout << absoluteValue(-.01) << endl;

    return 0;
}