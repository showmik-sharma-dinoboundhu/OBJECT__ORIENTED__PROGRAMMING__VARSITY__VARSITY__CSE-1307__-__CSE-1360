#include <bits/stdc++.h>
using namespace std;

int main() 
{
    ifstream file("student.txt");

    if (!file) 
    {
        cout << "File not found!";
        return 1;
    }

    string name;
    int marks;

    while (file >> name >> marks) 
    {
        cout << name << " scored " << marks << endl;
    }

    file.close();

    return 0;
}