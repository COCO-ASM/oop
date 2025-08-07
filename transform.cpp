// transform.cpp
#include <iostream>
#include <string>
using namespace std;

// 将十进制转换为二进制的函数
string decimalToBinary(int number) {
    if (number == 0) return "0";
    string binary = "";
    while (number > 0) {
        int remainder = number % 2;
        binary = to_string(remainder) + binary;
        number = number / 2;
    }
    return binary;
}

int main() {
    int input;
    cout << "Enter a decimal number: ";
    cin >> input;

    string binary = decimalToBinary(input);
    cout << "Binary: " << binary << endl;

    return 0;
}
