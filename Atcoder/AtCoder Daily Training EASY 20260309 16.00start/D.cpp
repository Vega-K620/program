#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<pair<int,int>> rule(n);
    for(int i=0;i<n;i++)
    cin>>rule[i].first>>rule[i].second;
    int q;
    cin>>q;
    while(q--)
    {
        int t,d;
        cin>>t>>d;
        int cur=d%rule[t-1].first;

        if(cur<=rule[t-1].second)
        {
            cout<<d+rule[t-1].second-cur<<"\n";
            continue;
        }
        else
        {
            cout<<d+rule[t-1].second-cur+rule[t-1].first<<"\n";
            continue;
        }
    }
    return 0;
}