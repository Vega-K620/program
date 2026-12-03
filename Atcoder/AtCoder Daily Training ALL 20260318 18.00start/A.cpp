#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    char c[4];
    cin>>c[0]>>c[1]>>c[2]>>c[3];
    if(c[0]==c[1]||c[2]==c[3]||c[0]==c[2]||c[1]==c[3])
        cout<<"Yes\n";
    else
        cout<<"No\n";
    return 0;
}