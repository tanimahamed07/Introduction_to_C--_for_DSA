#include <bits/stdc++.h>
using namespace std;

class Student
{
public:
    string name;
    int roll;
    int math;
    int english;


    Student(string name, int roll, int math, int english)
    {
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->english = english;
    }


    Student(string name, int roll)
    {
        this->name = name;
        this->roll = roll;
    }

    void total()
    {
        cout << "Total marks of " << name << " = " << math + english << endl;
    }

    void hello()
    {
        cout << "Hello " << name << ", Roll: " << roll << endl;
    }
};

int main()
{
    Student sakib("Sakib Ahmed", 23, 85, 92);
    sakib.total();

    Student rakib("Rakib", 25);
    rakib.hello();

    return 0;
}