#include<bits/stdc++.h>
using namespace std;

vector<pair<int,int>> gates;
int ans = 1e9;

void solve(int ind,vector<bool>& used,int currSum,int n);

void fisherman(int ind,int leftCount,vector<bool>& used,int n,int currSum){
    if(currSum>ans) return ;

    if(leftCount==0){
        solve(ind+1,used,currSum,n);
        return ;
    }

    int gatesPos = gates[ind].first;
    int mindis = 1e9;
    for(int i=1;i<=n;i++){
        if(!used[i]) mindis = min(mindis,abs(i-gatesPos));
    }

    vector<int> cand;
    for(int i=1;i<=n;i++){
        if(!used[i] && abs(i-gatesPos)==mindis){
            cand.push_back(i);
        }
    }

    for(int p : cand){
        used[p] = 1;
        fisherman(ind,leftCount-1,used,n,currSum+mindis+1);
        used[p] = 0;
    }
}

void solve(int ind,vector<bool>& used,int currSum,int n){
    if(currSum>ans) return; 

    if(ind==3){
        ans = min(ans,currSum);
        return ;
    }

    fisherman(ind,gates[ind].second,used,n,currSum);
}

int main(){
    int n; cin>>n;
    vector<int> pos(3) , cnt(3);
    for(int i=0;i<3;i++) cin>>pos[i];
    for(int i=0;i<3;i++) cin>>cnt[i];

    gates = {{pos[0],cnt[0]},{pos[1],cnt[1]},{pos[2],cnt[2]}};

    for(int i=0;i<6;i++){
        vector<bool> used(n+1,false);
        solve(0,used,0,n);
        next_permutation(gates.begin(),gates.end());
    }
    cout<<ans;
    return 0;
}