#include <bits/stdc++.h>
using namespace std;

class Printer {
public:
    void show() {
        cout << "Printing\n";
    }
};

class Scanner {
public:
    void show() {
        cout << "Scanning\n";
    }
};

class AllInOne : public Printer, public Scanner {
};

int main() {
    AllInOne obj;

    obj.Printer::show();
    obj.Scanner::show();

    return 0;
}