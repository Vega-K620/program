#include<bits/stdc++.h>
using namespace std;
void solve()
{
    int n,d;
    cin>>n>>d;
    queue<pair<long long,long long>> eggs;
    vector<pair<long long,long long>> did(n);
    for(int i=0;i<n;i++)
    {
        cin>>did[i].first;
    }
    for(int i=0;i<n;i++)
    {
        cin>>did[i].second;
    }
    long long have=0;
    for(int i=0;i<n;i++)
    {
        eggs.push({did[i].first,i});
        have+=did[i].first;
        while(did[i].second>0&&!eggs.empty())
        {
            if (eggs.front().first<=did[i].second)
            {
                did[i].second-=eggs.front().first;
                have-=eggs.front().first;
                eggs.pop();
            }
            else
            {
                eggs.front().first-=did[i].second;
                have-=did[i].second;
                did[i].second=0;
            }
        }
        while(!eggs.empty()&&i-eggs.front().second>=d)
        {
            have-=eggs.front().first;
            eggs.pop();
        }
    }
    cout<<have<<"\n";
    return;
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