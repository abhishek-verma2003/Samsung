#include<bits/stdc++.h>
using namespace std;

int main(){
    int k; cin>>k;
    string s;
    cin>>s;

    int depth = -1;
    int sum = 0;
    int n = s.size();

    for(int i=0;i<n;i++){
        if(s[i]=='(') depth++;
        else if(s[i]==')') depth--;
        else if(isdigit(s[i]) || s[i]=='-'){
            int sign = 1;
            if(s[i]=='-'){
                sign = -1;
                i++;
            }
            int num = 0;
            while(i<n && isdigit(s[i])){
                num = num*10 + (s[i]-'0');
                i++;
            }
            i--;
            num = num * sign;
            if(depth==k) sum += num ;
        }
    }

    cout << sum <<endl;

    return 0;
}