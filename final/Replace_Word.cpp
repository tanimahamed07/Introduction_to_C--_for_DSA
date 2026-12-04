
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        string s, x;
        cin >> s >> x;

        int size = x.size();

        for (int i = 0; i + size <= s.size(); i++)
        {
            string part = "";

            for (int j = 0; j < size; j++)
            {
                part += s[i + j];
            }

            if (part == x)
            {
                s.replace(i, size, "#");
            }
        }

        cout << s << endl;
    }

    return 0;
}
