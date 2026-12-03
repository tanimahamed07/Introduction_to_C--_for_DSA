#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        int sum2 = 0;
        for (int i = 0; i < 3; i++) {
            sum2 += n % 10;
            n /= 10;
        }

        int sum1 = 0;
        for (int i = 0; i < 3; i++) {
            sum1 += n % 10;
            n /= 10;
        }

        if (sum1 == sum2) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}