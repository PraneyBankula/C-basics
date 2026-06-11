#include <iostream>
#include <string>
#include <cmath>
using namespace std;
int DecToBinary(int n, int bin = 0, int count = 0) {
    if (n == 0) {
        return bin;
    }
    else {
        if (n % 2 == 1) {
            bin += (pow(10, count));
            count++;
             return DecToBinary(n / 2, bin, count);
        }
        else {
            count++;
             return DecToBinary(n / 2, bin, count);
        }
    }
}
string DecToHex(int n) {
    string Hex = "";
    if (n == 0) {
        return "";
    }
   else  if (n % 16 == 15) {
       Hex = DecToHex ( n / 16);
        Hex += "F";
    }
    else if(n % 16 == 14) {
        Hex = DecToHex (n / 16);
        Hex += "E";

    }
     else if(n % 16 == 13) {
        Hex = DecToHex ( n / 16);
        Hex += "D";
     }
      else if(n % 16 == 12) {
        Hex = DecToHex ( n / 16);
        Hex += "C";
      }
       else if(n % 16 == 11) {
       Hex = DecToHex ( n / 16);
        Hex += "B";
       }
       else if (n % 16 == 10) {
       Hex = DecToHex (n / 16);
        Hex += "A";
       }
       else {
       Hex = DecToHex (n / 16);
        Hex += to_string(n % 16);
       }
       return Hex;
}

int main() {
int x;
cout << "Which calculator do you want to use? Decimal to Binary (1), Decimal to Hex (2)";
cin >> x;
if (x == 1) {
    int dec;
    cout << "What's the decimal value you want to convert?";
    cin >> dec;
    int binary = DecToBinary(dec);
    cout << "The decimal value " << dec << " in binary is " << binary;

}
if (x == 2) {
    int dec;
    cout <<"What's the decimal value you want to convert?";
    cin >> dec;
    string hexadecimal = DecToHex(dec);
    cout << "The decimal value " << dec << " in binary is " << hexadecimal;
}
}
