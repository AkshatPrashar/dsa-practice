#include<bits/stdc++.h>
using namespace std;

string optimal_app(vector<string>& arr,int n){

    string s=arr[0];

    for(int i=1;i<n;i++){

        int k=0;

        while(k<min(s.length(),arr[i].length()) && s[k]==arr[i][k]) k++;

        s=arr[i].substr(0,k);

    }

    return s;

}

int main(){

    vector<string> arr={"mommy","momm","mom"};

    string str=optimal_app(arr,arr.size());

    cout<<"Longest common prefix: "<<str;

}
