#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int q;
    cin>>q;
    multiset<int> bag;
    int ans=0;
    while(q--)
    {
        int num;
        cin>>num;
        if(num==1)
        {
            int temp;
            cin>>temp;
            bag.insert(temp);
        }
        else
        {
            for(auto i:bag)
            {
                ans=i;
                bag.erase(bag.begin());
                cout<<ans<<"\n";
                break;
            }
        }
    }
    return 0;
}