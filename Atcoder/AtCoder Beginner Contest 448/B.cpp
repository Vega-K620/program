#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<int> type(m);
    for(int i=0;i<m;i++)
    cin>>type[i];
    vector<pair<int,int>> ryori(n);
    for(int i=0;i<n;i++)
    cin>>ryori[i].first>>ryori[i].second;

    vector<int> ireru(m+1,0);
    for(int i=0;i<n;i++)
    ireru[ryori[i].first]+=ryori[i].second;
    long long ans=0;
    for(int i=0;i<m;i++)
    {
        ans+=min(ireru[i+1],type[i]);
    }
    cout<<ans<<"\n";
    return 0;
}