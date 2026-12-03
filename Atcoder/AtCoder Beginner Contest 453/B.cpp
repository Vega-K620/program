#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t,x;
    cin>>t>>x;
    vector<int> tempr(t+1);
    vector<pair<int,int>> time;
    for(int i=0;i<=t;i++)
    cin>>tempr[i];
    int now=tempr[0];
    time.push_back({0,tempr[0]});
    for(int i=1;i<=t;i++)
    {
        if(abs(tempr[i]-now)>=x)
        {
            now=tempr[i];
            time.push_back({i,tempr[i]});
        }
    }

    for(int i=0;i<time.size();i++)
    cout<<time[i].first<<" "<<time[i].second<<"\n";
    return 0;
}