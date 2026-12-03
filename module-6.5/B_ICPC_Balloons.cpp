#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;

        sort(s.begin(), s.end());

        int balloons = 2; 

        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                balloons += 1;
            } else {
                balloons += 2;
            }
        }

        cout << balloons << "\n";
    }

    return 0;
}