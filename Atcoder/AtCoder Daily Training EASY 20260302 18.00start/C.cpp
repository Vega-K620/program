#include<bits/stdc++.h>
using namespace std;
int main()
{
    set<string> ans;
    int n;
    cin>>n;
    vector<string> s(n);
    for(int i=0;i<n;i++)
    cin>>s[i];
    for(int l=0;l<n;l++)
    {
        for(int r=0;r<n;r++)
        {
            if(l==r)
            continue;
            else
            {
                ans.insert(s[l]+s[r]);
            }
        }
    }
    cout<<ans.size()<<"\n";
    return 0;
}