#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin>>n;
    vector<int> h(n);
    for(int i=0;i<n;i++)
    {
        cin>>h[i];
    }
    vector<int> double_h(2*n);
    for(int i=0;i<2*n;i++)
    {
        double_h[i]=h[i%n];
    }

    for(int s=0;s<n;s++)
    {
        vector<int> w1(n,0),w2(n,0);

        int current_max=0;
        for(int i=0;i<n-1;i++)
        {
            int from_idx=s+i;
            int target_idx=(s+i+1)%n;
            
            current_max = max(current_max, double_h[from_idx]);
            w1[target_idx] = current_max;
        }

        current_max = 0;
        for (int i = 0; i < n - 1; i++) {
            int from_idx = s + n - i;
            int target_idx = (s + n - i - 1) % n;
            
            current_max = max(current_max, double_h[from_idx - 1]);
            w2[target_idx] = current_max;
        }

        long long total_water = 0;
        for(int i=0;i<n;i++)
        {
            if(i==s)continue;
            total_water+=min(w1[i],w2[i]);
        }
        cout<<total_water<<" ";
    }
    cout<<"\n";
}

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int t;
    cin>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}