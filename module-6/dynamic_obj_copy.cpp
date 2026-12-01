#include <bits/stdc++.h>
using namespace std;

class Cricketer
{
public:
    int jersey;
    string country;
    Cricketer(string country, int jersey)
    {
        this->country = country;
        this->jersey = jersey;
    }
};

int main()
{
    Cricketer *dhoni = new Cricketer("India", 10);
    Cricketer *kholi = new Cricketer("India", 6);

    kholi = dhoni;
    return 0;
}