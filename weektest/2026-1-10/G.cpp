#include<bits/stdc++.h>
using namespace std;

struct day{
    int l;
    int r;
};
bool cmp(day a,day b)
{
    return a.r<b.r;
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int n;
    cin>>n;

    vector<day> day(n);
    
    for(int i=0;i<n;i++)
    {
        cin>>day[i].l>>day[i].r;
    }

    sort(day.begin(),day.end(),cmp);
    
    int ans=0;
    int lastday=-1;

    for(int i=0;i<n;i++)
    {
        if(lastday<=day[i].l)
        {
            ans++;
            lastday=day[i].r;
        }
    }
    cout<<ans;
}