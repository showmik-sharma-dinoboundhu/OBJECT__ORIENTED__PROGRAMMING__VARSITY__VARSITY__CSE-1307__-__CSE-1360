#include <bits/stdc++.h>
using namespace std;

int main() 
{
    fstream file("notes.txt", ios::in | ios::out | ios::trunc);

    if (!file) 
    {
        return 1;
    }

    file << "Hello from C++";

    file.flush();
    file.seekg(0);

    string text;
    getline(file, text);

    cout << text << endl;

    file.close();

    return 0;
}