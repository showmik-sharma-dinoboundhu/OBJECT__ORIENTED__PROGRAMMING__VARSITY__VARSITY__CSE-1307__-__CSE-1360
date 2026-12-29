#include <bits/stdc++.h>
using namespace std;

class Printer 
{
public:
    void print() 
    {
        cout << "Printing\n";
    }
};

class Scanner 
{
public:
    void scan() 
    {
        cout << "Scanning\n";
    }
};

class AllInOne : public Printer, public Scanner 
{
};

int main() 
{
    AllInOne obj;

    obj.print();
    obj.scan();

    return 0;
}