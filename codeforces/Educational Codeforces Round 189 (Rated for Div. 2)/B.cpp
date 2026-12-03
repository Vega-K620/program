#include<bits/stdc++.h>
using namespace std;
using ll=long long;

void solve()
{
    string str;
    cin>>str;
    int temp=0;
    for(int i=0;i<str.size()-1;i++)
    {
        if(str[i]==str[i+1])
        temp++;
    }
    if(temp<=2)
    cout<<"Yes"<<"\n";
    else
    cout<<"No"<<"\n";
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