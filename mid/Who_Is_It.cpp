#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    int id;
    char name[105];
    char section;
    int total_mark;
};

int main()
{
    int t;
    cin >> t;

    for (int tc = 0; tc < t; tc++)
    {
        Student a, b, c;

        cin >> a.id >> a.name >> a.section >> a.total_mark;
        cin >> b.id >> b.name >> b.section >> b.total_mark;
        cin >> c.id >> c.name >> c.section >> c.total_mark;

        Student best = a; 

        if (b.total_mark > best.total_mark || (b.total_mark == best.total_mark && b.id < best.id))
        {
            best = b;
        }


        if (c.total_mark > best.total_mark || (c.total_mark == best.total_mark && c.id < best.id))
        {
            best = c;
        }

        cout << best.id << " " << best.name << " " << best.section << " " << best.total_mark << "\n";
    }

    return 0;
}