#include<bits/stdc++.h>
using namespace std;

int optimal_app(string& str,int n){

    int sum=0;

    for(int i=0;i<n;i++){

        vector<int> mp(26,0);

        for(int j=i;j<n;j++){

            mp[str[j]-'a']++;

            int mini=INT_MAX,maxi=INT_MIN;

            for(int x:mp){

                if(x){

                    mini=min(mini,x);
                    maxi=max(maxi,x);

                }

            }

            sum+=(maxi-mini);

        }

    }

    return sum;

}

int main(){

    string str="abccbabca";
    int ans=optimal_app(str,str.length());

    cout<<"Answer: "<<ans;

}
