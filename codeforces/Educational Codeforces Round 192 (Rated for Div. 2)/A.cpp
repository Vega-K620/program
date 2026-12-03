#include <bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int k;
    cin>>k;
    vector<int> c(k);    
    int cnt3=0;
    int cnt2=0;

    for(int i=0;i<k;i++)
    {
        cin>>c[i];
        if(c[i]>=3)
        {
            cnt3++;
        }
        if(c[i]>=2)
        {
            cnt2++;
        }
    }

    if(cnt3>0||cnt2>=2)
    {
        cout<<"Yes"<<"\n";
    }
    else
    {
        cout<<"No"<<"\n";
    }
}

signed main()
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