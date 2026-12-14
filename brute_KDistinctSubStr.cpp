#include<bits/stdc++.h>
using namespace std;

int brute_app(string &str,int n,int k){

    int diff=0,ans=0;

    for(int i=0;i<n;i++){

        vector<int> freq(26,0);
        diff=0;

        for(int j=i;j<n;j++){

            if(freq[str[j]-'a']==0) diff++;

            freq[str[j]-'a']++;

            if(diff==k) ans++;

            if(diff>k) break;

        }

    }

    return ans;

}

int main(){

    string str="abacgdfrdddfhjkgv";
    int ans=brute_app(str,str.length(),3);

    cout<<"Answer: "<<ans;

}
