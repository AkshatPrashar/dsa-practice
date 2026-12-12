#include<bits/stdc++.h>
using namespace std;

int optimal_app(string &str,int n){

    unordered_map<char,int> mp={{'I',1},{'V',5},{'X',10},{'L',50},{'C',100},{'M',1000}};
    
    int ans=0;

    for(int i=0;i<n-1;i++){

        if(mp[str[i]]<mp[str[i+1]]) ans-=mp[str[i]];
        else ans+=mp[str[i]];

    }

    ans+=mp[str[n-1]];
    return ans;

}

int main(){

    string str="LXIV";
    int ans=optimal_app(str,str.size());

    cout<<"Number: "<<ans;

}
