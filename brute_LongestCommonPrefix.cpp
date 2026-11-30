#include<bits/stdc++.h>
using namespace std;

string brute_app(vector<string>& arr,int n){

    sort(arr.begin(),arr.end());

    int k=0;

    while(k<min(arr[0].size(),arr[n-1].size()) && arr[0][k]==arr[n-1][k]) k++;

    return arr[0].substr(0,k);

}

int main(){

    vector<string> arr={"mommy","momm","mom"};

    string str=brute_app(arr,arr.size());

    cout<<"Longest common prefix: "<<str;

}
