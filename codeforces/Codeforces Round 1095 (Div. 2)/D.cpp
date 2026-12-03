#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    vector<int> odds,evens;
    for(int i=0;i<n;i++)
    {
        int x;
        cin>>x;
        if(x%2==0) evens.push_back(x);
        else odds.push_back(x);
    }
    
    auto check=[](const vector<int>& v)
    {
        for(int i=1;i<v.size();i++)
        {
            if(v[i]<v[i-1]) return false;
        }
        return true;
    };

    if(check(odds)&&check(evens)) cout<<"YES"<<"\n";
    else cout<<"NO"<<"\n";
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