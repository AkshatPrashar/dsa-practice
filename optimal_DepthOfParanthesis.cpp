#include<bits/stdc++.h>
using namespace std;

int optimal_app(string& s){

    int level=0,maxi=0;

    for(char x:s){

        if(x=='(') level++;
        else if(x==')') level--;
        maxi=max(maxi,level);

    }

    return maxi;

}

int main(){

    string str="(8+9)+((((67))))";
    int ans=optimal_app(str);
    cout<<"Answer: "<<ans;

}
