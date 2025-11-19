#include<bits/stdc++.h>
using namespace std;

bool canwePlace(int dist,vector<int> &stalls, int k){
    int cnt = 1, last = stalls[0];
    for(int i=1;i<stalls.size();i++){
        if(stalls[i]-last >= dist){
            cnt++;
            last = stalls[i];
        } 
        if(cnt==k) return true;
    }
    return false;
}

int aggressiveCows(vector<int> &stalls, int k) {
    // code here
    sort(stalls.begin(),stalls.end());
    int n = stalls.size();
    int x = stalls[n-1] - stalls[0];
    int low = 0 , high = x;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(canwePlace(mid,stalls,k)) low = mid+1;
        else high = mid-1;
    }
    return high ;
}

int main(){

    
    return 0;
}