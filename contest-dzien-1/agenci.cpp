#include <iostream>

using namespace std;

long long k,n,t;

long long fast_pow(long long a, long long n, long long mod) {
    if(n == 0) {
        return 1;
    }

    if(n % 2 == 1) {
        return a*fast_pow(a,n-1,mod)%mod;
    }

    long long res = fast_pow(a,n/2,mod);
    return (res * res) % mod;
}

int main() {

    cin >> t;
    for(int i = 0; i < t; i++) {
        cin >> n >> k;
        // liczba krawędzi -> n+1
        cout << fast_pow(n+1,k,1117111) << endl;
    }

    return 0;
}