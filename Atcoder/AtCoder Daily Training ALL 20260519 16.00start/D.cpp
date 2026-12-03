#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<string> c(n+1);
    unordered_map<string,int> price;
    for(int i=1;i<=n;i++)
    {
        cin>>c[i];
    }
    vector<pair<string,int>> temp(m+1);
    for(int i=1;i<=m;i++)
    {
        cin>>temp[i].first;
    }
    int other;
    cin>>other;
    for(int i=1;i<=m;i++)
    {
        cin>>temp[i].second;
    }
    for(int i=1;i<=m;i++)
    {
        price[temp[i].first]=temp[i].second;
    }
    ll sum=0;
    for(int i=1;i<=n;i++)
    {
        if(price[c[i]]!=0)
        {
            sum+=price[c[i]];
        }
        else
        sum+=other;
    }
    cout<<sum<<"\n";
    return 0;
}