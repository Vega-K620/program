#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    ll chong[55]={0},nuan[55]={0};

    int x,y,z;
    cin>>x>>y>>z;
    for(int i=1;i<=x;i++)
    {
        nuan[i]=0;
        chong[i]=1;
    }
    
    for(int i=x+1;i<=z+1;i++)
    {
        nuan[i]=chong[i-x]*y;
        if(i>2)
        chong[i]=nuan[i-2]+chong[i-1];
        else
        chong[i]=chong[i-1];
    }
    cout<<chong[z+1]<<"\n";
    return 0;
}