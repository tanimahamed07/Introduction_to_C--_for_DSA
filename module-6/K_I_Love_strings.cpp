#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    while (n--) {
        string s, t;
        cin >> s >> t;

        int minLen = min(s.size(), t.size());

        for (int i = 0; i < minLen; i++) {
            cout << s[i] << t[i];
        }

        if (s.size() < t.size()) {
            for (int i = minLen; i < t.size(); i++) {
                cout << t[i];
            }
        } else {
            for (int i = minLen; i < s.size(); i++) {
                cout << s[i];
            }
        }

        cout << "\n";
    }

    return 0;
}