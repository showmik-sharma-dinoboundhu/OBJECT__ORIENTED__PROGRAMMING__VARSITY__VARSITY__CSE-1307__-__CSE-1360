#include <bits/stdc++.h>
using namespace std;

ostream& money(ostream& out) 
{
    out << fixed << setprecision(2);
    return out;
}

int main() 
{
    double price = 125.567;

    cout << money << price << endl;
    cout << 45.5 << endl;

    return 0;
}