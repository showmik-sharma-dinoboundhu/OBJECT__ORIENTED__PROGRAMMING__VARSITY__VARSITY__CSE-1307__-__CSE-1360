#include <bits/stdc++.h>
using namespace std;

int main() 
{
    string name1 = "Rahim";
    string name2 = "Karim";
    string name3 = "Nadia";

    double marks1 = 85.567;
    double marks2 = 92.345;
    double marks3 = 78.999;

    cout << left << setw(15) << "Student" << setw(10) << "Marks" << endl;

    cout << fixed << setprecision(2);

    cout << setw(15) << name1 << setw(10) << marks1 << endl;
    cout << setw(15) << name2 << setw(10) << marks2 << endl;
    cout << setw(15) << name3 << setw(10) << marks3 << endl;

    return 0;
}