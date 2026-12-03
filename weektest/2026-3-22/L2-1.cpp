#include<bits/stdc++.h>
using namespace std;
using ll=long long;
stack<ll> a;
stack<ll> b;
queue<ll> ring;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    
    ll n;
    cin>>n;
    
    for(int i=0;i<n;i++)
    {
        int temp;
        cin>>temp;
        ring.push(temp);
    }
    ll ans=0,highest=0;
    while(!ring.empty())
    {
        if(a.empty()||a.top()>ring.front())
        {
            a.push(ring.front());
            ring.pop();
        }
        else
        {
            if(b.empty()||b.top()<ring.front())
            {
                b.push(ring.front());
                ring.pop();
            }
            else
            {
                ans++;
                highest=max(highest,(ll)a.size());
                while(!a.empty())
                {
                    //cout<<a.top()<<' ';
                    a.pop();
                }
                //cout<<"\n";
                while(!b.empty()&&b.top()>ring.front())
                {
                    a.push(b.top());
                    b.pop();
                }
                a.push(ring.front());
                ring.pop();
            }
        }
    }
    // while(!b.empty())
    // {
    //     if(a.empty()||a.top()>b.top())
    //     {
    //         a.push(b.top());
    //         b.pop();
    //     }
    //     else
    //     {
    //         ans++;
    //         highest=max(highest,(ll)a.size());
    //         while(!a.empty())
    //         {
    //             // cout<<a.top()<<' ';
    //             a.pop();
    //         }
    //         // cout<<"\n";
    //     }
    // }
    // if(!a.empty())
    // {
    //     ans++;
    //     highest=max(highest,(ll)a.size());
    //     while(!a.empty())
    //     {
    //         // cout<<a.top()<<' ';
    //         a.pop();
    //     }
    // }
    if(!b.empty())
    {
        ans++;
        highest=max(highest,(ll)b.size());
    }
    if(!a.empty())
    {
        ans++;
        highest=max(highest,(ll)a.size());
    }
    cout<<ans<<' '<<highest<<"\n";
    return 0;
}