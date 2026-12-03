#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n,m;
    cin>>n>>m;
    vector<int> diff(n+2,0);
    for (int i=0;i<m;i++)
    {
        int l,r;
        cin>>l>>r;
        diff[l]++;
        diff[r+1]--;
    }

    int min_destroyed=m+1;
    int current_coverage=0;

    for(int i=1;i<=n;i++)
    {
        current_coverage+=diff[i];
        if(current_coverage<min_destroyed)
        {
            min_destroyed=current_coverage;
        }
    }

    cout<<min_destroyed<<"\n";
    return 0;
}