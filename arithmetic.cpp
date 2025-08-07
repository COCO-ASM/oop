#include <iostream>
#include <bitset>
#include <string>
using namespace std;

// 二进制字符串转十进制
int binaryToDecimal(string binary) {
    return stoi(binary, nullptr, 2);
}

// 十进制转二进制字符串
string decimalToBinary(int number) {
    if (number == 0) return "0";
    string result = "";
    while (number > 0) {
        result = to_string(number % 2) + result;
        number /= 2;
    }
    return result;
}

// 加法
string binaryAdd(string a, string b) {
    int result = binaryToDecimal(a) + binaryToDecimal(b);
    return decimalToBinary(result);
}

// 减法
string binarySubtract(string a, string b) {
    int result = binaryToDecimal(a) - binaryToDecimal(b);
    return decimalToBinary(result);
}

// 左移
string binaryShiftLeft(string a) {
    int result = binaryToDecimal(a) << 1;
    return decimalToBinary(result);
}

// 右移
string binaryShiftRight(string a) {
    int result = binaryToDecimal(a) >> 1;
    return decimalToBinary(result);
}

int main() {
    string a = "111011101011";
    string b = "1";
    string c = "1110101";

    cout << "Add 1: " << binaryAdd(a, b) << endl;
    cout << "Add same: " << binaryAdd(a, a) << endl;
    cout << "Subtract 1: " << binarySubtract(a, b) << endl;
    cout << "Subtract 1110101: " << binarySubtract(a, c) << endl;
    cout << "Right shift: " << binaryShiftRight(a) << endl;
    cout << "Left shift: " << binaryShiftLeft(a) << endl;

    return 0;
}
