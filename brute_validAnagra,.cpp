#include<bits/stdc++.h>
using namespace std;

bool brute_app(string& a,string& b){

    sort(a.begin(),a.end());
    sort(b.begin(),b.end());

    int k=0;
    while(k<a.length() && a[k]==b[k]){

        k++;

    }

    if(k==a.length()) return true;
    return false;

}

int main(){

    string a="abbba",b="bbbaa";
    bool ans=brute_app(a,b);
    if(ans) cout<<"Both strings are anagram";
    else cout<<"Both strings are not anagram";

}
