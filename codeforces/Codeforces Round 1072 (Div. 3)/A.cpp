#include<bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio();cin.tie(NULL);
    int t;cin>>t;
    for(int i=0;i<t;i++)
    {
        int n;
        cin>>n;
        
        if(n==2)
        cout<<2<<"\n";
        else if(n==3)
        cout<<3<<"\n";
        else if(n>=4&&n%2==0)
        cout<<0<<"\n";
        else if(n>=5&&n%2==1)
        cout<<1<<"\n";
    }
    return 0;
}