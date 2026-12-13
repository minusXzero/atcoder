#include<bits/stdc++.h>
using namespace std;

string remove_duplicate(string s)
{
    vector<bool> visited(256, false);
    string result = "";

    for(char c : s)
    {
        if(!visited[c])
        {
            visited[c] = true;
            result += c;
        }
    }
    return result;
}; 
int main()
{
    string s;
    cin >> s;
    cout << remove_duplicate(s) << endl;
    return 0; 
}