#include<bits/stdc++.h>
using namespace std;

void f(string & s){
    int n = s.length();
    vector<int> v(26,0);

    for(int i=0;i<n;i++){
        char letter = s[i];
        i++;

        int num = 0;
        while(i<n && s[i]>='0' && s[i]<='9'){
            num = num*10 + (s[i]-'0');
            i++;
        }
        i--;
        v[letter-'a'] += num;
    }

    for(int i=0;i<26;i++){
        if(v[i]!=0){
            char letter = i + 'a';
            cout << letter << " " << v[i] << " ";
        }
    }
    cout<<endl;
}

int main(){
    string s;
    cin>>s;
    f(s);
    return 0;
}