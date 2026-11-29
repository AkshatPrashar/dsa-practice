#include<bits/stdc++.h>
using namespace std;

string optimal_app(string str,int n){

    string s;

    for(int i=n-1;i>=0;i--){

        int n=str[i]-'0';

        if(n%2!=0){

            s=str.substr(0,i+1);
            break;

        }

    }

    int i=0;
    while(i<n && s[i]=='0') i++;

    return s.substr(i,s.size()-1);

}

int main(){

    string str="001234";

    string ans=optimal_app(str,str.size());

    cout<<"Answer: "<<ans;



}
