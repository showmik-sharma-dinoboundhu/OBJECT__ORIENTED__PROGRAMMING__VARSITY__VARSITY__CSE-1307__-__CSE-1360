// Subscript Operator Overloading (Safe Array)

#include <bits/stdc++.h>
using namespace std;

class SafeArray 
{
    int arr[5] = {10, 20, 30, 40, 50};

public:
    int& operator[](int index) 
    {
        if (index < 0 || index >= 5) 
        {
            throw out_of_range("Invalid Index!");
        }

        return arr[index];
    }
};

int main() 
{
    SafeArray a;

    cout << a[2] << endl;

    a[2] = 100;

    cout << a[2] << endl;

    return 0;
}