#include <bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    ll N,X,Y;
    cin>>N>>X>>Y;

    vector<ll> A(N);
    ll w_min=-1;
    ll w_max=-1;

    for(int i=0;i<N;i++)
    {
        cin>>A[i];
        ll cur_x=X*A[i];
        ll cur_y=Y*A[i];
        if(i==0)
        {
            w_min=cur_x;
            w_max=cur_y;
        }
        else
        {
            w_min=max(w_min,cur_x);
            w_max=min(w_max,cur_y);
        }
    }

    if(w_min>w_max)
    {
        cout<<-1<<"\n";
        return 0;
    }

    ll mod=Y-X;
    ll target_rem=(X*A[0])%mod;
    for(int i=1;i<N;i++)
    {
        if((X*A[i])%mod!=target_rem)
        {
            cout<<-1<<"\n";
            return 0;
        }
    }

    ll current_rem=w_max%mod;
    ll diff=(current_rem-target_rem+mod)%mod;
    ll w_best=w_max-diff;

    if(w_best<w_min)
    {
        cout<<-1<<"\n";
    }
    else
    {
        ll total_big_candies=0;
        for(int i=0;i<N;i++)
        {
            total_big_candies+=(w_best-X*A[i])/mod;
        }
        cout<<total_big_candies<<"\n";
    }

    return 0;
}