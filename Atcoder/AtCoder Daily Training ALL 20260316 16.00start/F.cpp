#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<ll,ll>> xy(n);
    for(int i=0;i<n;i++)
    cin>>xy[i].first>>xy[i].second;

    int ans=0;
    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {
            for(int k=j+1;k<n;k++)
            {
                if((xy[j].first-xy[i].first)*(xy[k].second-xy[i].second)-(xy[k].first-xy[i].first)*(xy[j].second-xy[i].second)!=0)ans++;
            }
        }
    }
    cout<<ans<<"\n";
    return 0;
}