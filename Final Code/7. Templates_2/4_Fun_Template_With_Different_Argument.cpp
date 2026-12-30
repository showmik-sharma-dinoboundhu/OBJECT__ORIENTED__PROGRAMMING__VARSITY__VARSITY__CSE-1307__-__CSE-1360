#include <bits/stdc++.h>
using namespace std;

template <class T1, class T2>
void display(T1 arr[], T2 size)
{
    for(int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
}

int main()
{
    int arr[] = {10, 20, 30};

    display(arr, 3);

    return 0;
}