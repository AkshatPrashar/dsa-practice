#include<bits/stdc++.h>
using namespace std;

void reverse(vector<string>& str,int low,int high){

    while(low<high) swap(str[low++],str[high--]);

}

string optimal_app(string& str,int n){

    string ans="";
    int i=n-1;

    while(i>=0){

        while(i>=0 && str[i]==' ') i--;
        if(i<0) break;

        int ind=i;
        while(ind>=0 && str[ind]!=' ') ind--;

        string word=str.substr(ind+1,i-ind);

        if(!ans.empty()) ans+=" ";

        ans+=word;

        i=ind;

    }

    return ans;

}

int main(){

    string str="  Hello this is a normal   string ";

    string ans=optimal_app(str,str.size());

    cout<<"Reversed string: "<<ans;

}
