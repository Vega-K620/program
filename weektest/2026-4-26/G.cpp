#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string str;
    bool first=true;
    while(cin>>str)
    {
        if(!first)cout<<' ';
        cout<<str;
        first=false;
    }
    cout<<"\n";
    return 0;
}