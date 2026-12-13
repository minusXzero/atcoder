#include <bits/stdc++.h>
using namespace std;

struct Machine
{
    long long cost, power, count, production;
    Machine()
    {
        power = 0;
        count = 1;
        production = 0;
    }
};

int main()
{
    int N, L, T;
    long long apples;
    cin >> N >> L >> T >> apples;

    vector<long long> A(N);
    for(int j = 0; j < N; j++)
    {
        cin >> A[j];
    }

    vector<vector<Machine>> machines(L, vector<Machine>(N));
    for(int i = 0; i < L; i++)
    {
        for(int j = 0; j < N; j++)
        {
            long long tmp;
            cin >> tmp;
            machines[i][j].cost = tmp;
            if(i == 0)
            {
                machines[i][j].production = A[j];
            }
        }
    }

    long long tmpVar = 0;

    for(int t = 0; t < T; t++)
    {
        int bestLevel = -1, bestID = -1;
        long long bestValue = -1;

        for(int i = 0; i < L; i++)
        {
            for(int j = 0; j < N; j++)
            {
                long long cost = machines[i][j].cost * (machines[i][j].power + 1);
                if(apples >= cost)
                {
                    long long val = (i == 0 ? machines[i][j].production : machines[i][j].count);
                    if(val > bestValue)
                    {
                        bestValue = val;
                        bestLevel = i;
                        bestID = j;
                    }
                }
            }
        }

        if(bestLevel != -1)
        {
            long long cost = machines[bestLevel][bestID].cost * (machines[bestLevel][bestID].power + 1);
            apples -= cost;
            machines[bestLevel][bestID].power++;
            cout << bestLevel << " " << bestID << endl;
        }
        else
        {
            cout << "-1" << endl;
        }

        for(int j = 0; j < N; j++)
        {
            apples += machines[0][j].production * machines[0][j].count * machines[0][j].power;
        }

        int i = 1;
        while(i < L)
        {
            for(int j = 0; j < N; j++)
            {
                machines[i-1][j].count += machines[i][j].count * machines[i][j].power;
            }
            i++;
        }
    }

    return 0;
}
