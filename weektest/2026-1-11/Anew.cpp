#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ll128=__int128_t;
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;cin>>n;
        ll ku[100005];
        ll sum=0;
        for(int j=0;j<n;j++)
        {
            cin>>ku[j];
            sum+=ku[j];
        }

        ll l,r;
        cin>>l>>r;

        ll ansmin=0,ansmax=0,ans=0;
        if(sum/n>r||sum/n<l)
        {
            cout<<-1<<"\n";
            continue;
        }
        else
        {
            for(int j=0;j<n;j++)
            {
                if(ku[j]<l)
                ansmin-=ku[j]-l;
                else if(ku[j]>r)
                ansmax+=ku[j]-r;
            }
            ans=abs(ansmin-ansmax)+min(ansmin,ansmax);
        }
        cout<<ans<<"\n";
    }
    return 0;
}