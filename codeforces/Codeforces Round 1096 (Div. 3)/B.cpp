#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    int n;
    cin>>n;
    string s;
    cin>>s;

    if(n%2!=0)
    {
        cout<<"No"<<"\n";
        return;
    }

    int zuo=0,you=0;
    for(char c:s)
    {
        if(c=='(')
        zuo++;
        else
        you++;
    }
    if(zuo!=you)
    {
        cout<<"No"<<"\n";
        return;
    }

    cout<<"Yes"<<"\n";
    
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}