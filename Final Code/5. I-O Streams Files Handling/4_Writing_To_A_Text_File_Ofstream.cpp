#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ofstream file("student.txt");

    if (!file) 
    {
        cout << "Unable to open file";
        return 1;
    }

    file << "Rahim 85" << endl;
    file << "Karim 92" << endl;
    file << "Nadia 88" << endl;

    file.close();

    cout << "Data saved successfully";

    return 0;
}