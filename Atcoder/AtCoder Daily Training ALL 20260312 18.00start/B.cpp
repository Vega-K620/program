#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,l,r;
    cin>>n>>l>>r;
    int ans=0;
    while(n--)
    {
        int x,y;
        cin>>x>>y;
        if(x<=l&&y>=r)
        {
            ans++;
        }
    }
    cout<<ans<<"\n";
    return 0;
}