#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<double> num(n);
    for(int i=0;i<n;i++)
    cin>>num[i];
    int ans=0;

    for (int i = 0; i < (1 << n); i++) {
        double now=0.5;
        int current_cross=0;

        for (int j=0;j<n;j++)
        {
            double next_pos;
            if((i>>j)&1)
            {
                next_pos=now+num[j];
            }
            else
            {
                next_pos=now-num[j];
            }

            if((now>0&&next_pos<0)||(now<0&&next_pos>0))
            {
                current_cross++;
            }
            now=next_pos;
        }

        ans=max(ans,current_cross);
    }
    cout<<ans<<"\n";
    return 0;
}