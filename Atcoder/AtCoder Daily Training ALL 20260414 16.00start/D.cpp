#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    bool check[4]={false};
    for(int i=0;i<3;i++)
    {
        string str;
        cin>>str;
        if(str=="ABC")check[0]=true;
        if(str=="ARC")check[1]=true;
        if(str=="AGC")check[2]=true;
        if(str=="AHC")check[3]=true;
    }
    if(!check[0])cout<<"ABC"<<"\n";
    else if(!check[1])cout<<"ARC"<<"\n";
    else if(!check[2])cout<<"AGC"<<"\n";
    else if(!check[3])cout<<"AHC"<<"\n";
    return 0;
}