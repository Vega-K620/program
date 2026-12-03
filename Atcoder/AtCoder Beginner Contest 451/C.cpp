#include<bits/stdc++.h>
using namespace std;
multiset<long long> trees;
void solve()
{
    int type;
        long long h;
        cin>>type>>h;
        if(type==1)
        {
            trees.insert(h);
        }
        else
        {
            auto it=trees.upper_bound(h);
            if(it != trees.begin())
            {
                trees.erase(trees.begin(),it);
            }
        }
        cout<<trees.size()<<"\n";
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long n;
    cin>>n;
    while(n--)
    {
        solve();
    }
    return 0;
}