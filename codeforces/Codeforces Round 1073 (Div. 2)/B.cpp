#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(0);cin.tie(NULL);
    int t;cin>>t;
    while(t--)
    {
        int n;cin>>n;
        int num_s[110];
        for(int i=0;i<110;i++)
        num_s[i]=0;
        int num;
        for(int i=0;i<n;i++)
        {
            cin>>num;
            num_s[num]++;
        }

        if (num_s[0]>0&&(num_s[0]==1||num_s[1]>0))
        {
             cout << "YES\n";
        }
        else
        {
             cout << "NO\n";
        }
    }
    return 0;
}