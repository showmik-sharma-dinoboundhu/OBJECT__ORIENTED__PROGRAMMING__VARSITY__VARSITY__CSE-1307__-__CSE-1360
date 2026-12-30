#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("data.txt");

    if (!file) 
    {
        return 1;
    }

    int x;

    while (file >> x) 
    {
        cout << x << endl;
    }

    if (file.fail() && !file.eof()) 
    {
        cout << "Invalid data encountered";
    }

    return 0;
}