#include <iostream>

using namespace std;

long long a1, b1, a2, b2;

int NWD(long long a, long long b) {

    if(a == 0) return b;
    if(b == 0) return a;

    if(a>b) return NWD(a%b,b);
    else return NWD(a,b%a);

}

int main() {

    cin >> a1 >> b1 >> a2 >> b2;

    // Skroc ulamki
    long long nwd1 = NWD(a1,b1);
    a1 /= nwd1; b1 /= nwd1;

    long long nwd2 = NWD(a2,b2);
    a2 /= nwd2; b2 /= nwd2;

    // Dodaj ulamki

    long long suma = a1*b2 + a2*b1;
    long long podstawa = b2*b1;
    long long nwdE = NWD(suma,podstawa);
    suma /= nwdE;
    podstawa /= nwdE; 

    cout << suma << " " << podstawa;
    return 0;
}