#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("data.txt", ios::binary);

    cout << file.tellg() << endl;

    char ch;
    file.get(ch);

    cout << ch << endl;
    cout << file.tellg() << endl;

    return 0;
}