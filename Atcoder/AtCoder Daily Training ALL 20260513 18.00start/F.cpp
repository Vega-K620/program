#include<bits/stdc++.h>
using namespace std;
using ll=long long;

bool cmp(pair<ll,ll> a,pair<ll,ll> b)
{
    return a.first+a.second>b.first+b.second;
}

void solve()
{
    int n;
    cin>>n;
    vector<pair<int,int>> num(n);
    ll sumw=0;
    ll sump=0;
    for(int i=0;i<n;i++)
    {
        cin>>num[i].first>>num[i].second;
        sumw+=num[i].first;
    }
    sort(num.begin(),num.end(),cmp);
    for(int i=0;i<n;i++)
    {
        sump+=num[i].second+num[i].first;
        if(sump>=sumw)
        {
            cout<<n-i-1<<"\n";
            break;
        }
    }
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}