// cout.precision(4); দিলে decimal-এর আগের ও পরের সব মিলিয়ে ৪টি significant digit দেখাবে।

// দেখো:
// Number	Output
// 12.34567	12.35
// 123.4567	123.5

#include <bits/stdc++.h>
using namespace std;

int main() {
    // double x = 12.3456789;

    // cout.precision(4);
    // cout << x;

    
    cout.precision(4);
    cout << 12.345678;

    return 0;
}