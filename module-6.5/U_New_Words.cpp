#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s;

    int arr[5] = {0};

    for (int i = 0; i < s.size(); i++)
    {
        char c = tolower(s[i]);

        if (c == 'e')
            arr[0]++;
        else if (c == 'g')
            arr[1]++;
        else if (c == 'y')
            arr[2]++;
        else if (c == 'p')
            arr[3]++;
        else if (c == 't')
            arr[4]++;
    }

    int min = arr[0];
    for (int i = 1; i < 5; i++)
    {
        if (arr[i] < min)
        {
            min = arr[i];
        }
    }
    cout << min << endl;

    return 0;
}