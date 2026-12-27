#include <bits/stdc++.h>
using namespace std;

template <class T>
class SafeArray
{
    T arr[5];

public:
    void input()
    {
        for(int i = 0; i < 5; i++)
        {
            cin >> arr[i];
        }
    }

    void display()
    {
        for(int i = 0; i < 5; i++)
        {
            cout << arr[i] << " ";
        }
    }
};

int main()
{
    SafeArray<int> obj;

    obj.input();
    obj.display();

    return 0;
}