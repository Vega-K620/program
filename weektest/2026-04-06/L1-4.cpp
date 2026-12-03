#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    vector<long long> ans;
    ans.push_back(0);
    long long num=1;
    while(num<1e10)
    {
        ans.push_back(num);
        num*=2;
    }
    long long need;
    cin>>need;
    for(int i=0;i<ans.size();i++)
    {
        if(ans[i]>need)
        {
            cout<<ans[i-1]<<"\n";
            break;
        }
    }
    return 0;
}