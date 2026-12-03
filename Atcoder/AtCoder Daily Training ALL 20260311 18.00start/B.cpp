#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    set<int>s;
    for(int i=0;i<4;i++)
    {
        int a;
        cin>>a;
        s.insert(a);
    }

    if(s.size()==2)
    cout<<"Yes\n";
    else
    cout<<"No\n";
    return 0;
}