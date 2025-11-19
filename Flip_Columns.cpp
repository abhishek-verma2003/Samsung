#include<bits/stdc++.h>
using namespace std;



int main(){
    int n,m,k;
    cin>>n>>m>>k;
    vector<vector<int>> arr(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    unordered_map<string,int> freq;

    for(int i=0;i<n;i++){
        string pattern = "";
        for(int j=0;j<m;j++){
            pattern += char('0'+arr[i][j]);
        }
        freq[pattern]++;
    }

    int ans = 0;

    for(auto &pr : freq){
        string pattern = pr.first;
        int countRows = pr.second;

        int zeros = 0;
        for(char c : pattern) if(c == '0') zeros++;

        if(zeros <= k && ((k - zeros) % 2 == 0)){
            ans = max(ans, countRows);
        }
    }


    cout << ans << endl;

    return 0;
}