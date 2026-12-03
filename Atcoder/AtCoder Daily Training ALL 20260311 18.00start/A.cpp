#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);;
    int n;
    cin>>n;
    int ans=0;
    while(n--)
    {
        string str;
        cin>>str;
        if(str=="Takahashi")ans++;
    }
    cout<<ans<<"\n";
    return 0;
}