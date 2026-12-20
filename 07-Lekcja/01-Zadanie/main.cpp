#include <iostream>

using namespace std;

int main()
{
    cout << "char: " << sizeof(char) << " B, zakres: -128 .. 127" << endl;
    cout << "short: " << sizeof(short) << " B, zakres: -32768 .. 32767" << endl;
    cout << "int: " << sizeof(int) << " B, zakres: -2147483648 .. 2147483647" << endl;
    cout << "long: " << sizeof(long) << " B, zakres: -2147483648 .. 2147483647 (lub 64-bit)" << endl;
    cout << "long long: " << sizeof(long long) << " B, zakres: -9223372036854775808 .. 9223372036854775807" << endl;

    return 0;
}
