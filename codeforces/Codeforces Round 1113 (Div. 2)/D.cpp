#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n,q;
    cin>>n>>q;
    string s,t;
    cin>>s>>t;
    vector<int> sum1(n+1,0),sum2(n+1,0),sum3(n+1,0);

    for(int i=0;i<n;i++)
    {
        sum1[i+1]=sum1[i]+(s[i]=='0'&&t[i]=='1');
        sum2[i+1]=sum2[i]+(s[i]=='1'&&t[i]=='0');
        sum3[i+1]=sum3[i]+(s[i]==t[i]);
    }

    while(q--)
    {
        int l,r;
        cin>>l>>r;
        if(sum3[r]-sum3[l-1]>=abs((sum1[r]-sum1[l-1])-(sum2[r]-sum2[l-1])))
        {
            cout<<"Yes"<<"\n";
        }
        else
        {
            cout<<"No"<<"\n";
        }
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}