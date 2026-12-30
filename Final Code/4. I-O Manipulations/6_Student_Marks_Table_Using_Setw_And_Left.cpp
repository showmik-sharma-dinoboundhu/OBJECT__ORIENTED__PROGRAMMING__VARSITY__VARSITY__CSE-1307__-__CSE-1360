// cout << left; এর কাজ হলো output-কে বাম দিকে Align করা।

#include <bits/stdc++.h>
using namespace std;

int main() 
{
    cout << left;

    cout << setw(12) << "Name";
    cout << setw(8) << "Marks" << endl;

    cout << setw(12) << "Rahim";
    cout << setw(8) << 85 << endl;

    cout << setw(12) << "Karim";
    cout << setw(8) << 92 << endl;

    return 0;
}