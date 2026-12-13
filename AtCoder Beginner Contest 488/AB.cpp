#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s, t, u; 
    cin >> s >> t >> u;

    bool possible = true;

    if (s.find(u[0]) >= s.size() || t.find(u[1]) >= t.size()) 
    {
        possible = false;
    }

    cout << (possible ? "Yes" : "No") << endl;
    return 0; 
}
