#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    bool ok=false;
    for(int i=0;i<n;i++)
    {
        int num;
        cin>>num;
        if(num==100)
        {
            ok=true;
        }
    }
    if(ok)cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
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