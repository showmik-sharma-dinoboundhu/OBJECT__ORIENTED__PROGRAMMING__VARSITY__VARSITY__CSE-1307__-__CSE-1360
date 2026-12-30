// with fiexed এখানে decimal-এর পর nটি digit দেখাবে।
// without fixed total n significant digits.



#include <bits/stdc++.h>
using namespace std;

int main() 
{
    double x = 123.4567;

    cout << fixed << setprecision(2) << x << endl;
    cout << setprecision(4) << x;

    return 0;
}