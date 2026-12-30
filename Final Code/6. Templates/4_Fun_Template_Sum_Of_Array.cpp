#include <bits/stdc++.h>
using namespace std;

template <typename T>
T sumArray(const T arr[], int n) 
{
    T total = T();

    for (int i = 0; i < n; i++) 
    {
        total += arr[i];
    }

    return total;
}

int main() 
{
    int a[] = {10, 20, 30};
    double b[] = {1.5, 2.5, 3.5};

    cout << sumArray(a, 3) << endl;
    cout << sumArray(b, 3) << endl;

    return 0;
}