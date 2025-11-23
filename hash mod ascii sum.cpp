#include <bits/stdc++.h>
using namespace std;
#define ll long long

void one()
{
    ll key;
    cin >> key;
    ll m;
    cin >> m;

    cout << key % m;
}

void two()
{
    string s;
    cin >> s;
    ll m;
    cin >> m;

    ll sum = 0;
    for (ll i = 0; i < s.size(); i++)
    {
        sum += s[i];
    }
    cout << sum % m << '\n';
}

int main()
{
    // one();
    two();
}
