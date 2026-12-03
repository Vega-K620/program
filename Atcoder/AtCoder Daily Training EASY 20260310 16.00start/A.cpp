#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    set<int> num;
    int ans;
    for(int i=0;i<5;i++)
    {
        int num_1;
        cin>>num_1;
        num.insert(num_1);
    }
    ans=num.size();
    cout<<ans<<"\n";
    return 0;
}