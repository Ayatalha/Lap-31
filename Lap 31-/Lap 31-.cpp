// Lap 31-.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
void dectobin(int a) {
    string binary = " ";
    if (a == 0) {
        binary = "0";
    }
    else {
        while (a > 0) {
            int remainder = a % 2;
            binary = to_string(remainder) + binary;
            a = a / 2;
        }
    }
    cout << "Binary=" << binary;
}

int main()
{
    int num;
    cout << "Enter the number: ";
    cin >> num;
    dectobin(num);
}

