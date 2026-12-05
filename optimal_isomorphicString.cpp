#include<bits/stdc++.h>
using namespace std;

bool optimal_app(string& s,string& t){

    int n=s.length(),m=t.length();
    if(n!=m) return false;

    vector<int> mp1(256,0),mp2(256,0);

    for(int i=0;i<n;i++){

        if(mp1[s[i]]!=mp2[t[i]]) return false;

        mp1[s[i]]=i+1;
        mp2[t[i]]=i+1;

    }

    return true;

}

int main(){

    string s="Akshat",t="bcdebg";

    bool ans=optimal_app(s,t);
    if(ans) cout<<"Both strings are isomorphic";
    else cout<<"Both strings are not isomorphic";
}
