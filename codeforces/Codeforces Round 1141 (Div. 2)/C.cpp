#include<bits/stdc++.h>
using namespace std;
#define int long long

void solve()
{
    int n;
    cin>>n;
    if(n%4==3)
    {
        cout<<0<<"\n";
    }
    else if(n%4==0)
    {
        cout<<1<<"\n";
    }
    else if(n==1)
    {
        cout<<1<<"\n";
    }
    else
    {
        cout<<2<<"\n";
    }
}

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t=1;
    cin>>t;
    while(t--)
    {
        solve();
    }
}
/*
0000 0 0 
0001 1 1
0010 2 3
0011 3 0
0100 4 4
0101 5 1
0110 6 7
0111 7 0
1000 8 8
1001 9 1
1010 10 11
1011 11 0
1100 12 12
1101 13 1
1110 14 15
1111 15 0
*/