#include<bits/stdc++.h>
#define ll __int64;
using namespace std;
int flag[500];
int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;
    cin>>t;
    for(int i=0;i<t;i++)
    {
        int bt;cin>>bt;
        int num;cin>>num;
        int human[500];
        for(int j=0;j<num;j++)
        cin>>human[j];

        sort(human,human+num);

        int l,r;
        int ans=0;
        l=0;r=num-1;

        while(l<=r)
        {
            if(l==r)
            {
                ans++;
                break;
            }
            
            if(human[l]+human[r]<=bt)
            {
                l++;
                r--;
                ans++;
            }
            else
            {
                r--;
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}