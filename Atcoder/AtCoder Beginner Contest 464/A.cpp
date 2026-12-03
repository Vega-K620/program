#include<bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    string S;
    cin>>S;
    
    int east=count(S.begin(),S.end(),'E');
    int west=count(S.begin(),S.end(),'W');
    
    if(east>west)
    {
        cout<<"East\n";
    }
    else
    {
        cout<<"West\n";
    }
    
    return 0;
}
