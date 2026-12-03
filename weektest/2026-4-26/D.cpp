#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll north[25],east[25],west[25];

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    
    north[1]=west[1]=east[1]=1;
    for(int i=2;i<=n;i++)
    {
        north[i]=north[i-1]+east[i-1]+west[i-1];
        east[i]=north[i-1]+east[i-1];
        west[i]=north[i-1]+west[i-1];
    }
    cout<<north[n]+west[n]+east[n]<<"\n";
    return 0;
}