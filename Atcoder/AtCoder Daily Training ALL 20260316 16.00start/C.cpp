#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    string ans;
    long long len=0;
    while(n--)
    {
        char c;
        long long l;
        cin>>c>>l;
        len+=l;
        if(len>100)
        {
            cout<<"Too Long"<<"\n";
            return 0;
        }
        else
        {
            ans.append(l,c);
        }
    }
    cout<<ans<<"\n";
    return 0;
}