#include <iostream>

using namespace std;

int main() {

    for(int i = 0; i < 3; i++) {
        int k;
        cin >> k;

        if(k % 9 == 0) cout << 9 << endl;
        else cout << k % 9 << endl;
    }

    return 0;
}