#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("names.txt");

    if (!file) 
    {
        return 1;
    }

    string name;

    while (getline(file, name)) 
    {
        cout << name << endl;
    }

    return 0;
}