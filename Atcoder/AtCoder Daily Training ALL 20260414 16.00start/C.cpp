#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> door(n);
    vector<bool> visited(n+1,false);
    
    for(int i=0;i<n;i++)
    {
        cin>>door[i];
    }
    for(int i=0;i<n;i++)
    {
        if(door[i]==1)break;
        else
        visited[i+1]=true;
    }
    for(int i=n-1;i>=0;i--)
    {
        if(door[i]==1)break;
        else
        visited[i]=true;
    }
    visited[0]=visited[n]=true;
    int ans=0;
    for(int i=0;i<n+1;i++)
    {
        if(!visited[i])ans++;
    }
    cout<<ans<<"\n";
    return 0;
}