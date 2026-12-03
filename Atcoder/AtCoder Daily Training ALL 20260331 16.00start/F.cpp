#include<bits/stdc++.h>
using namespace std;

bool cmp(pair<long long,long long> a,pair<long long,long long> b)
{
    return a.first+a.second>b.first+b.second;
}
void solve()
{
    int n;
    cin>>n;
    long long sumw=0;
    long long sum=0;
    vector<pair<long long,long long>> lu(n);
    for(int i=0;i<n;i++)
    {
        long long a,b;
        cin>>a>>b;
        sumw+=a;
        lu[i].first=a;
        lu[i].second=b;
    }
    sort(lu.begin(),lu.end(),cmp);
    int i=0;
    while(sum<sumw)
    {
        sum+=lu[i].second+lu[i].first;
        n--;
        i++;
    }
    cout<<n<<"\n";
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