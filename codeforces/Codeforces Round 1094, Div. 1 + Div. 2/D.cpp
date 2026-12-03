#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Node {
    ll s;
    int id;
};


bool cmp(const Node& a, const Node& b)
{
    if (a.s!=b.s) return a.s<b.s;
    return a.id<b.id;
}

void solve()
{
    int n;
    cin>>n;
    vector<ll> a(n+1);
    for(int i=1;i<=n;i++) cin>>a[i];

    vector<Node> S(n);
    ll current_sum=0;
    S[0]={0,1};
    for(int i=1;i<n;i++)
    {
        current_sum+=a[i];
        S[i]={current_sum,i+1};
    }

    sort(S.begin(),S.end(),cmp);

    vector<int> p(n+1);
    int val=n;
    for(int i=0;i<n;i++)
    {
        p[S[i].id]=val--;
    }

    for(int i=1;i<=n;i++)
    {
        cout<<p[i]<<(i==n?"\n":" ");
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