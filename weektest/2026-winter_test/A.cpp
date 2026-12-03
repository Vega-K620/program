#include<bits/stdc++.h>
using namespace std;
//没记错这是cf的一道题吧
int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n,w;
        cin>>n>>w;
        if(n<w)
        {
            cout<<n<<"\n";
        }
        else if(n==w)
        {
            cout<<n-1<<"\n";
        }
        else
        {
            cout<<(n/w)*(w-1)+(n%w)<<"\n";
        }
    }
}