#include<bits/stdc++.h>
using namespace std;
#define int long long

bool cmp(const int &a,const int &b)
{
    return a>b;
}

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    vector<int> b,r;
    string str;
    cin>>str;
    for(int i=0;i<n;i++)
    {
        if(str[i]=='R')
        {
            r.push_back(num[i]);
        }
        else
        {
            b.push_back(num[i]);
        }
    }
    sort(r.begin(),r.end(),cmp);
    sort(b.begin(),b.end(),cmp);
    int sum=0;
    int L=0,R=0;
    bool flag=true;
    while(1)
    {
        if(flag)
        {
            if(L>=r.size())break;
            sum+=r[L];
            L++;
            flag=false;
        }
        else
        {
            if(R>=b.size())break;
            sum+=b[R];
            R++;
            flag=true;
        }
    }
    cout<<sum<<"\n";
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