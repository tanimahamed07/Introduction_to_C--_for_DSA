#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);

    bool ans = false;
    stringstream ss(s);
    string word;

    while (ss >> word)
    {
        if (word == "Jessica")
        {
            ans = true;
            break;
        }
    }

    cout << (ans ? "YES" : "NO") << endl;
    return 0;
}