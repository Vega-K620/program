#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    ios::sync_with_stdio(false);cin.tie(NULL);

    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        vector<int> a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        
        vector<int> b(n);
        for (int i=0;i<n;i++)
        {
            cin>>b[i];
        }

        sort(a.begin(), a.end(), greater<int>());

        ll max_score=0;
        ll total_strikes_needed=0;

        for (int k=1;k<=n;k++)
        {

            total_strikes_needed+=b[k-1];
            if (total_strikes_needed>n)
            {
                break;
            }
            ll current_x=a[total_strikes_needed-1];
            ll current_score=(ll)k*current_x;

            if(current_score>max_score)
            {
                max_score=current_score;
            }
        }

        cout<<max_score<<"\n";
    }
    return 0;
}