#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<long long,long long>> xy(n);
    for(int i=0;i<n;i++)
    cin>>xy[i].first>>xy[i].second;
    long long leftest=LONG_LONG_MAX,highest=LONG_LONG_MAX,rightest=0,lowest=0;
    for(int i=0;i<n;i++)
    {
        lowest=max(lowest,xy[i].first);
        highest=min(highest,xy[i].first);
        leftest=min(leftest,xy[i].second);
        rightest=max(rightest,xy[i].second);
    }
    int ans=(max(lowest-highest,rightest-leftest)+1)/2;
    cout<<ans<<"\n";
    return 0;
}