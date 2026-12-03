#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;

    vector<long long> num_s_sum(n + 1, 0);
    for(int i = 1; i <= n; i++) {
        long long val;
        cin >> val;
        num_s_sum[i] = num_s_sum[i-1] + val;
    }

    int t;
    cin >> t;
    while(t--) 
    {
        int l, r;
        cin >> l >> r;

        if(l > r) 
        {
            swap(l, r);
        }

        long long sum = num_s_sum[r] - num_s_sum[l-1];

        if(sum % 2026 == 0) 
        {
            long long c = sum / 2026;
            cout << "YES\n" << c << "\n";
        } 
        else 
        {
            cout << "NO\n";
        }
    }
    return 0;
}