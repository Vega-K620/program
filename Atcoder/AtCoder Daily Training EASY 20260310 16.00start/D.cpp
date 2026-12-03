#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long a,m,l,r;
    cin>>a>>m>>l>>r;
    
    if(a>=l&&a<=r)
    {
        long long len1=abs(a-l)/m;
        long long len2=abs(a-r)/m;
        cout<<len1+len2+1<<"\n";
    }
    else if(a<l)
    {
        long long len1=abs(a-(l-1))/m;
        long long len2=abs(a-r)/m;
        cout<<len2-len1<<"\n";
    }
    else if(a>r)
    {
        long long len1=abs(a-l)/m;
        long long len2=abs(a-r-1)/m;
        cout<<len1-len2<<"\n";
    }
    return 0;
}