#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello World";
    string s2 = "Hi";

    s[0] = 'G';

    // s.push_back('A');
    // s += s2;
    // s.append(s2); // only char
    // s+= 'A';

    s.pop_back();

    s = s2;

    s.assign(s2);
    s.erase(5);
    s.erase(3, 2);
    s.replace(5, 2, "Bangladesh");

    s.insert(5, "pias");
    cout << s << endl;
    return 0;
}