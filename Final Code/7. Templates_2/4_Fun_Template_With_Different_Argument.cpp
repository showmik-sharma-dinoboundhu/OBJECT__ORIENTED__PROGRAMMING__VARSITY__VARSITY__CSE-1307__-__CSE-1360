#include <bits/stdc++.h>
using namespace std;

template <class T, class B>
void display(T arr[], B size)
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