#include <bits/stdc++.h>
using namespace std;

int NWD(long long a, long long b) {

    if(a == 0) return b;
    if(b == 0) return a;

    if(a>b) return NWD(a%b,b);
    else return NWD(a,b%a);

}

int main() {

    int t;
    cin >> t;
    for(int i = 0; i < t; i++) {
        int a,b;
        cin >> a >> b;
        int nwd = NWD(a,b);
        if(a == nwd || b == nwd) {
            cout << 1 << endl;
        } else {
            int kB = b;
            int suma = 1;
            while(true) {
                if((kB-nwd) % a == 0) {
                    suma += (kB-nwd)/a;
                    break;
                } else if((kB+nwd) % a == 0) {
                    suma += (kB+nwd)/a;
                    break;
                }
                suma++;
                kB += b;
            }
            cout << suma << endl;
        }
        
    }

    return 0;
}