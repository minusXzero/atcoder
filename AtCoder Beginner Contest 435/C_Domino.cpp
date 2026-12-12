#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int fall = 0; 
    int height = 1 + arr[0] - 1; 
    int i = 1; 
    while(i <= height && i <= n)
    {
        fall++; 
        height = max(height, i + arr[i-1] - 1);
        i++; 
    }

    cout << fall << endl;
    return 0;
}