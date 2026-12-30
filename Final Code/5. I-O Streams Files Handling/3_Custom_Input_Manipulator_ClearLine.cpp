#include <bits/stdc++.h>
using namespace std;

istream& clearLine(istream& in) 
{
    in.ignore(numeric_limits<streamsize>::max(), '\n');
    return in;
}

int main() 
{
    int age;
    string name;

    cout << "Age: ";
    cin >> age >> clearLine;

    cout << "Full name: ";
    getline(cin, name);

    cout << name << " is " << age << " years old.";

    return 0;
}