#include <bits/stdc++.h>
using namespace std;

int main() 
{
    int number = 12345;

    ofstream out("number.bin", ios::binary);

    out.write((char*)&number, sizeof(number));
    out.close();

    int value = 0;

    ifstream in("number.bin", ios::binary);

    in.read((char*)&value, sizeof(value));

    cout << "Value: " << value;

    in.close();

    return 0;
}