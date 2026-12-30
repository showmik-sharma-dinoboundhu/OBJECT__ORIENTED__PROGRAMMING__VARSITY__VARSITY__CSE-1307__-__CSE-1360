#include <bits/stdc++.h>
using namespace std;

int main() 
{
    fstream file("data.txt", ios::in | ios::out | ios::binary);

    if (!file) 
    {
        return 1;
    }

    file.seekp(2);
    file.put('X');

    cout << "Write position: " << file.tellp() << endl;

    file.flush();
    file.seekg(0);

    char ch;

    while (file.get(ch)) 
    {
        cout << ch;
    }

    file.close();

    return 0;
}