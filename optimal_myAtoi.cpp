#include<bits/stdc++.h>
using namespace std;

int optimal_app(string &str,int n){

    int sign=1;
    long long num=0;

    int i=0;
    while(i<n && str[i]==' ') i++;
    if(i>=n) return 0;

    if(str[i]=='+' || str[i]=='-'){

        sign=(str[i]=='-')?-1:1;
        i++;

    }

    while(i<n && (str[i]>='0' && str[i]<='9')){

        num=num*10+(str[i]-'0');

        if(sign==1 && num<INT_MIN) return INT_MIN;
        else if(sign==-1 && num>-(long long)INT_MAX) return INT_MAX;

        i++;

    }

    return (int)(sign*num);

}

int main(){

    string str="     +565c";
    int ans=optimal_app(str,str.length());

    cout<<"Answer: "<<ans;

}
