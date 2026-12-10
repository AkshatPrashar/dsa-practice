#include<bits/stdc++.h>
using namespace std;

string optimal_app(string& str,int n){

    vector<pair<int,char>> mp(52);

    for(int i=0;i<26;i++) mp[i]={0,char('A'+i)};//uppercase
    for(int i=26;i<52;i++) mp[i]={0,char('a'+i-26)};//lowercase

    for(char x:str){

        if(x>='A' && x<='Z') mp[x-'A'].first++;
        else mp[26+x-'a'].first++;

    }

    sort(mp.begin(),mp.end(),[](pair<int,char> a,pair<int,char> b){

        if(a.first!=a.second) return a.first>b.first;
        return a.second<b.second;

    });

    string ans="";

    for(int i=0;i<52;i++){

        if(mp[i].first>0){

            int m=mp[i].first;
            while(m){

                ans+=mp[i].second;
                m--;

            }

        }else break;

    }

    return ans;

}

int main(){

    string str="aaaAAA";

    string ans=optimal_app(str,str.size());

    cout<<"Sorted: "<<ans;

}
