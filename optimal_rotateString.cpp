#include<bits/stdc++.h>
using namespace std;

bool optimal_app(string& s,string& t){

    if(s.length()!=s.length()) return false;
    if(s==t) return true;

    return (s+s).find(t)!=string::npos;

}

int main(){

    string s="Akshat",t="bcdebg";

    bool ans=optimal_app(s,t);
    if(ans) cout<<"Both strings are same if rotated";
    else cout<<"Both strings are not same if rotated";
}
