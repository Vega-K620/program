#include<bits/stdc++.h>
using namespace  std;
#define int long long

void solve()
{
    string str;
    cin>>str;
    deque<char> d(str.begin(),str.end());
    int q;
    cin>>q;
    int cnt=0;
    while(q--)
    {
        int op;
        cin>>op;
        if(op==1)cnt++;
        else
        {
            int f;
            cin>>f;
            char c;
            cin>>c;
            if(cnt%2==0)
            {
                if(f==1)
                {
                    d.push_front(c);
                }
                else
                {
                    d.push_back(c);
                }
            }
            else
            {
                if(f==2)
                {
                    d.push_front(c);
                }
                else
                {
                    d.push_back(c);
                }
            }
        }
    }
    if(cnt%2==0)
    {
        for(char c:d)
        cout<<c;
    }
    else
    {
        reverse(d.begin(),d.end());
        for(char c:d)
        cout<<c;
    }
    cout<<"\n";
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    //cin>>t;
    while(t--)
    {
        solve();
    }
}