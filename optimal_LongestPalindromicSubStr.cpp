#include<bits/stdc++.h>
using namespace std;

string optimal_app(string& str,int n){

    string ans=string(1,str[0]);
    int maxi=1;

    for(int i=0;i<n;i++){

        //odd length
        int left=i-1;
        int right=i+1;

        while((left>=0 && right<n) && str[left]==str[right]){

            if((right-left+1)>maxi){

                ans=str.substr(left,right-left+1);
                maxi=right-left+1;

            }

            left--;
            right++;

        }

        //even length
        left=i;
        right=i+1;

        while((left>=0 && right<n) && str[left]==str[right]){

            if((right-left+1)>maxi){

                ans=str.substr(left,right-left+1);
                maxi=right-left+1;

            }

            left--;
            right++;

        }

    }

    return ans;

}

int main(){

    string str="abccbabca";
    string ans=optimal_app(str,str.length());

    cout<<"Answer: "<<ans;

}
