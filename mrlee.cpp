#include <bits/stdc++.h>
using namespace std;

int solve(int src,int mask,vector<vector<int>>& cost,int n){
    if(mask == (1<<n)-1) return cost[src][0];

    int mini = 1e9;
    for(int i=0;i<n;i++){
        if( ((mask>>i) &1)==0 && cost[src][i]!=0){
            int newmask = mask | (1<<i);
            int c = cost[src][i] + solve(i,newmask,cost,n);
            mini = min(mini,c);
        }
    }
    return mini;
}


int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<vector<int> > cost(n, vector<int>(n));

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int x;
                cin >> x;
                cost[i][j] = x;
            }
        }

        cout << solve(0,1,cost,n)<<endl;
    }

    return 0;
}