#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    vector<ll> snake;
    snake.push_back(0);
    ll del=0;
    int q;
    cin>>q;
    while(q--)
    {
        ll d;
        cin>>d;
        if(d==1)
        {
            ll len;
            cin>>len;
            if(!snake.empty())
            {
                ll last=len+snake[snake.size()-1];
                snake.push_back(last);
            }
            else
            snake.push_back(len);
        }
        else if(d==2)
        {
            del++;
        }
        else if(d==3)
        {
            ll k;
            cin>>k;
            ll sum=snake[del+k-1]-snake[del];
            cout<<sum<<"\n";
        }
    }
    return 0; 
}