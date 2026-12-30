#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("numbers.txt");

    if (!file) 
    {
        return 1;
    }

    int x;

    while (file >> x) 
    {
        cout << x << endl;
    }

    if (file.eof()) 
    {
        cout << "End of file reached";
    }

    return 0;
}