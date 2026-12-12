#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    string s;
    cin >> t;
    cin >> s; 

    int one_count = count(s.begin(), s.end(), '1');
    
    int ones = 0, best = 0;

    for (int i = 0; i < t; i++) 
    {
        ones += (s[i] == '1');
        if (i >= one_count) ones -= (s[i - one_count] == '1');
        if (i >= one_count - 1) best = max(best, ones);
    }
    cout << one_count - best << endl;
    return 0;
}