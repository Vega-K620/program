#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    int now=num[0];
    for(int i=0;i<n;i++)
    {
        if(now==num[i])
        {
            cout<<now<<" ";
        }
        else
        {
            if(now<num[i])
            {
                if(i!=n-1)
                num[i+1]+=num[i]-now;
                cout<<now<<" ";
            }
            else if(now>num[i])
            {
                int temp=(now-(now*i+num[i])/(i+1));
                now-=temp;
                if(i!=n-1)
                num[i+1]+=temp*i-(now-num[i]);
                cout<<now<<" ";
            }
        }
    }
    cout<<"\n";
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
}
