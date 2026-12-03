#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int get_marked_count(const vector<ll>& vec, int op_count)
{
    if(op_count==0||vec.empty()) return 0;

    int pos_count = 0;
    for(ll x:vec)
    {
        if(x>0) pos_count++;
    }
    int want_to_mark=max(1,pos_count);
    int res=min((int)vec.size(),min(op_count,want_to_mark));
    
    return res;
}

void solve()
{
    int n,m;
    cin >> n >> m;
    vector<ll> num_ji,num_ou;
    for(int i=1;i<=n;i++)
    {
        ll val;
        cin>>val;
        if(i%2==1) num_ji.push_back(val);
        else num_ou.push_back(val);
    }

    int op_ji=0,op_ou=0;
    for(int i=0;i<m;i++)
    {
        int x;
        cin>>x;
        if(x%2==1) op_ji++;
        else op_ou++;
    }

    sort(num_ji.rbegin(), num_ji.rend());
    sort(num_ou.rbegin(), num_ou.rend());

    int m_ji = get_marked_count(num_ji, op_ji);
    int m_ou = get_marked_count(num_ou, op_ou);

    ll sum=0;
    for(int i=m_ji;i<num_ji.size();i++) sum+=num_ji[i];
    for(int i=m_ou;i<num_ou.size();i++) sum+=num_ou[i];

    cout<<sum<<"\n";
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