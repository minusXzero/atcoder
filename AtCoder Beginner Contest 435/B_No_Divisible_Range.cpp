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

    int pair_count = 0; 
    for(int i = 0; i < n; i++)
    {
        int sum = 0; 
        for(int j = i; j < n; j++)
        {
            sum += arr[j];
            bool valid = true; 

            for(int check = i; check <= j; check++)
            {
                if(sum % arr[check] == 0)
                {
                    valid = false; 
                    break;
                }
            }
            if(valid) pair_count++; 
        }
    }
    cout << pair_count << endl;
    return 0;
}