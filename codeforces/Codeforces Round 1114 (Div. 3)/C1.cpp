#include<bits/stdc++.h>
using namespace std;
#define int long long

const int INF=1e18;

void solve()
{
    int n;
    string str1,str2;
    cin>>n>>str1>>str2;
    vector<int> oustr1,jistr1,oustr2,jistr2;
    for(int i=0;i<n;i++)
    {
        if(str1[i]=='1')
        {
            if(i%2==0)
            {
                oustr1.push_back(i);
            }
            else
            {
                jistr1.push_back(i);
            }
        }
    }
    for(int i=0;i<n;i++)
    {
        if(str2[i]=='1')
        {
            if(i%2==0)
            {
                oustr2.push_back(i);
            }
            else
            {
                jistr2.push_back(i);
            }
        }
    }
    if(jistr1.size()!=jistr2.size())
    {
        cout<<"No"<<"\n";
        return;
    }
    if(oustr1.size()!=oustr2.size())
    {{
        cout<<"No"<<"\n";
        return;
    }}
    // int ans=0;
    // for(int i=0;i<jistr1.size();i++)
    // {
    //     ans+=abs(jistr1[i]-jistr2[i]);
    // }
    // for(int i=0;i<oustr1.size();i++)
    // {
    //     ans+=abs(oustr1[i]-oustr2[i]);
    // }
    cout<<"Yes"<<"\n";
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