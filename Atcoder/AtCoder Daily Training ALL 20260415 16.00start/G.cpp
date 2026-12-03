#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,k;
    cin>>n>>k;
    vector<bool> ans(n+1);
    vector<bool> temp(k+2);
    bool sum=0;
    int no=0;
    for(int i=0;i<k+1;i++)
    {
        cout<<'?'<<' ';
        
        for(int j=0;j<k+1;j++)
        {
            if(j==no)continue;
            cout<<j+1<<' ';
        }
        cout<<endl;
        no++;
        int in;
        cin>>in;
        if(in==-1)return 0;
        temp[i+1]=in;
        sum^=in;
    }
    for(int i=0;i<k+1;i++)
    {
        ans[i+1]=temp[i+1]^sum;
    }
    bool base_xor=0;
    for(int i=1;i<=k-1;i++)
    {
        base_xor^=ans[i];
    }
    for(int i=k+2;i<=n;i++)
    {
        cout<<'?'<<' ';
        for(int j=1;j<=k-1;j++)
        {
            cout<<j<<' ';
        }
        cout<<i<<endl;
        int in;
        cin>>in;
        if(in==-1) return 0;
        ans[i]=(bool)in^base_xor;
    }
    cout<<'!'<<' ';
    for(int i=1;i<=n;i++)
    cout<<ans[i]<<' ';
    cout<<endl;
    return 0;
}