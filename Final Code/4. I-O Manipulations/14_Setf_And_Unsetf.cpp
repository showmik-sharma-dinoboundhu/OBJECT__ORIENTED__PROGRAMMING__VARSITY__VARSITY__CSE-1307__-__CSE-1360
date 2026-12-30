// setf(ios::showpos)	Positive number-এর আগে + দেখায়
// unsetf(ios::showpos)	+ দেখানো বন্ধ করে


#include <bits/stdc++.h>
using namespace std;

int main() 
{
    cout.setf(ios::showpos);
    cout << 25 << endl;

    cout.unsetf(ios::showpos);
    cout << 25 << endl;

    return 0;
}