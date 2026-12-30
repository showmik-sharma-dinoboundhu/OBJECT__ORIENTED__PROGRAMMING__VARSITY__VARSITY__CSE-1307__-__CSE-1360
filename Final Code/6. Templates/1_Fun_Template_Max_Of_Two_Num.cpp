#include <bits/stdc++.h>
using namespace std;

template <typename T>
T maximum(T a, T b) 
{
    return (a > b) ? a : b;
}

int main() 
{
    cout << maximum(3, 7) << endl;
    cout << maximum(2.5, 1.5) << endl;
    cout << maximum('a', 'z') << endl;

    return 0;
}