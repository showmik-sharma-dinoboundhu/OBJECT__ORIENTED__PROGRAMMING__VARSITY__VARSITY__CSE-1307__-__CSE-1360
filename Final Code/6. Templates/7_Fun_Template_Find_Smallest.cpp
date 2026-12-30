#include <bits/stdc++.h>
using namespace std;

template <typename T>
T smallest(T arr[], int n) 
{
    T mn = arr[0];

    for (int i = 1; i < n; i++) 
    {
        if (arr[i] < mn) 
        {
            mn = arr[i];
        }
    }

    return mn;
}

int main() 
{
    int a[] = {10, 5, 20, 3, 15};

    cout << smallest(a, 5);

    return 0;
}