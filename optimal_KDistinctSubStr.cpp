#include<bits/stdc++.h>
using namespace std;

int atMostDist(string &str,int k){

    int n=str.length();
    map<int,int> mp;
    int left=0,right=0,cnt=0;

    for(int i=0;i<n;i++){

        mp[str[right]]++;

        while(mp.size()>k){

            mp[str[left]]--;
            if(mp[str[left]]==0) mp.erase(str[left]);
            left++;

        }

        cnt+=right-left+1;

        right++;

    }

    return cnt;

}

int optimal_app(string &str,int n,int k){

    return atMostDist(str,k)-atMostDist(str,k-1);

}

int main(){

    string str="abacgdfrdddfhjkgv";
    int ans=optimal_app(str,str.length(),3);

    cout<<"Answer: "<<ans;

}
