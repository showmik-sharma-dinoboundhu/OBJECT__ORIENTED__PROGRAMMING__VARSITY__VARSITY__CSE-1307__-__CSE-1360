#include <bits/stdc++.h>
using namespace std;

template <class T>
int searchArray(T arr[], T value, int size)
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == value)
            return i;
    }

    return -1;
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50};

    cout << searchArray(arr, 30, 5) << endl;

    return 0;
}