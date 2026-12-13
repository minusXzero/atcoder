// Problem link: https://atcoder.jp/contests/abc436/tasks/abc436_a

#include <bits/stdc++.h>

using namespace std;

int main() 
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    if(n > s.size()) 
    {
        cout << string(n - s.size(), 'o') + s << endl;
    } else 
    {
        cout << s << endl;
    }

    return 0;
}
