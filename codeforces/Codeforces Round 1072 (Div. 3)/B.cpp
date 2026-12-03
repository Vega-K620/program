#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        ll s,k,m;
        cin>>s>>k>>m;
        if(s<=k)
        {
            ll out=m%k;
            if(out>=s)
            cout<<0<<"\n";
            else
            cout<<s-out<<"\n";

        }
        else
        {
            //翻转奇数次就是翻转的间隔时间
            //偶数次就是沙漏时间
            //要看最后翻转之后离出门还有多久
            ll time=m/k;//翻转次数
            ll out=m-time*k;
            if(time%2==1)//奇数
            {
                ll ans=k-out;
                if(ans>=0)
                cout<<ans<<"\n";
                else
                cout<<0<<"\n";
            }
            else//偶数
            {
                ll ans=s-out;
                if(ans>=0)
                cout<<ans<<"\n";
                else
                cout<<0<<"\n";
            }
        }
    }
    return 0;
}