#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("data.txt", ios::binary);

    char ch;

    file.seekg(2);
    file.get(ch);

    cout << ch;

    return 0;
}