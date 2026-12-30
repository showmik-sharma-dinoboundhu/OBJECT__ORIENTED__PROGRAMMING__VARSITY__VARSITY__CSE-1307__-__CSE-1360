#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("numbers.txt");

    int x;

    while (file >> x) 
    {
        cout << x << endl;
    }

    file.clear();
    file.seekg(0);

    file >> x;

    cout << "First number: " << x;

    return 0;
}