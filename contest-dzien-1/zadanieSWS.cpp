#include <algorithm>
#include <iostream>

using namespace std;

int to_dec(string number, int base) {
    int power = 1;
    int res = 0;
    for(int i = number.size() - 1; i >= 0; i--) {
        res += (number[i] - '0') * power;
        power *= base;
    }
    return res;
}

string from_dec(int number, int base) {
    string numb = "";
    while(number > 0) {
        numb.push_back(char(number % base + '0'));
        number /= base;
    }  

    reverse(numb.begin(),numb.end());
    return numb;
}

int b1,b2,b3;
string n1, n2;

int main() {

    cin >> b1 >> n1;
    cin >> b2 >> n2;
    cin >> b3;

    int d1 = to_dec(n1,b1);
    int d2 = to_dec(n2,b2);

    cout << n1 << "(" << b1 << ")" << "+" << n2 << "(" << b2 << ")=" << from_dec((d1+d2),b3) << "(" << b3 << ")";

    return 0;
}