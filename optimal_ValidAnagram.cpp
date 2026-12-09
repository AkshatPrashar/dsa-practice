#include<bits/stdc++.h>
using namespace std;

bool optimal_app(string& a,string& b){

    vector<int> mp1(26,0);

    for(int i=0;i<a.length();i++) mp1[a[i]-'A']++;
    for(int i=0;i<b.length();i++) mp1[b[i]-'A']--;

    for(int i=0;i<26;i++){

        if(mp1[i]) return false;

    }
    return true;

}

int main(){

    string a="abbba",b="bbbaa";
    bool ans=optimal_app(a,b);
    if(ans) cout<<"Both strings are anagram";
    else cout<<"Both strings are not anagram";

}
