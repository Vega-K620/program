#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    unordered_set<int> num;
    int ans=0;
    for(int i=0;i<5;i++)
    {
        int temp;
        cin>>temp;
        if(num.count(temp)!=0)
        continue;
        else
        {
            ans++;
            num.insert(temp);
        }
    }
    cout<<ans<<"\n";
    return 0;
}