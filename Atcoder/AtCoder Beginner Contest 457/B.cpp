#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<vector<int>> num(n+1);
    for(int i=1;i<=n;i++)
    {
        int l;
        cin>>l;
        num[i].push_back(0);
        for(int j=1;j<=l;j++)
        {
            int temp;
            cin>>temp;
            num[i].push_back(temp);
        }
    }
    int x,y;
    cin>>x>>y;
    cout<<num[x][y]<<"\n";
    return 0;
}