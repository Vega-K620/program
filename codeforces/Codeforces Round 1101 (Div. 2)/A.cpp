#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    vector<int> num(n);
    int cnt=0;
    for(int i=0;i<n;i++)
    {
        cin>>num[i];
    }
    sort(num.begin(),num.end());
    for(int i=0;i<n;i++)
    {
        if(i>=n-1-i)
        {
            break;
        }
        else
        {
            if(num[i]!=num[n-1-i])
            {
                cnt++;
            }
            else
            {
                break;
            }
        }
    }
    cout<<cnt<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    //t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}