#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "Hello World";
    // s.clear();
    // s.size();

    s.resize(15, 'x');


    if (s.empty() == true)
    {
        cout << "Empty" << endl;
    }
    else
    {
        cout << "Not empty" << endl;
    }

    cout << s.size() << endl;

    cout << s.max_size() << endl;

    cout << s.capacity() << endl;

    return 0;
}