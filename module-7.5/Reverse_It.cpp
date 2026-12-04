#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int cls;
    char section;
    int id;
};

int main()
{
    int t;
    cin >> t;
    Student a[t];

    for (int i = 0; i < t; i++)
    {
        cin >> a[i].name >> a[i].cls >> a[i].section >> a[i].id;
    }

    for (int i = 0, j = t - 1; i < t && j >= 0; i++, j--)
    {
        cout << a[i].name << " " << a[i].cls << " " << a[j].section << " " << a[i].id << endl;
    }

    return 0;
}