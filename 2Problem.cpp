#include<bits/stdc++.h>
using namespace std;

struct config{
    int cpu,memory,board,price;
};
int ans = 0;

void dfs(int ind,int usedConfig,int cpuAvail,int memAvail,int boardAvail,int d,int e,int currVal,int n,vector<config>& configs){
    if(ind==n || usedConfig==3){
        int newVal = currVal + d*cpuAvail + e*memAvail;
        ans = max(ans,newVal);
        return ;
    }

    dfs(ind+1,usedConfig,cpuAvail,memAvail,boardAvail,d,e,currVal,n,configs);

    int i=1;
    while(true){
        int reqcpu = configs[ind].cpu*i;
        int reqmem = configs[ind].memory*i;
        int reqboard = configs[ind].board*i;
        int p = configs[ind].price*i;

        if(cpuAvail >= reqcpu && memAvail >= reqmem && boardAvail >= reqboard){
            dfs(ind+1,usedConfig-i,cpuAvail - reqcpu , memAvail - reqmem , boardAvail - reqboard,d,e,currVal+p,n,configs);
            i++;
        }
        else break;
    }
}

int main(){
    int t; cin>>t;
    while(t--){
        int D,E,F,d,e;
        cin>>D>>E>>F>>d>>e;
        int n; cin>>n;
        vector<config> configs(n);
        for(int i=0;i<n;i++) cin>>configs[i].cpu >> configs[i].memory >> configs[i].board >> configs[i].price;

        dfs(0,0,D,E,F,d,e,0,n,configs);
        cout<< ans << endl;
    }
    return 0;
}