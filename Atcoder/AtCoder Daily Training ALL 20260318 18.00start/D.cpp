#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    long long b;
    cin>>b;
    vector<long long> box;
    for(int i=1;i<=15;i++)
    {
        long long ans=1;
        for(int j=0;j<i;j++)
        {
            ans*=i;
        }
        box.push_back(ans);
    }
    for(int i=0;i<box.size();i++)
    {
        if(box[i]==b)
        {
            cout<<i+1<<"\n";
            return 0;
        }
    }
    cout<<-1<<"\n";
    return 0;
}