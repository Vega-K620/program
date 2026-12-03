#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

struct contestday{
    int l;
    int r;
};
bool cmp(contestday a,contestday b)
{
    return a.r<b.r;
}

int main()
{
    ios::sync_with_stdio(false);cin.tie(0);
    int n;
    cin>>n;
    vector<contestday> day(n);
    for(int i=0;i<n;i++)
    {
        cin>>day[i].l>>day[i].r;
    }
    sort(day.begin(),day.end(),cmp);


    int ans=0;
    int lastday=0;
    for(int i=0;i<n;i++)
    {
        if(lastday<day[i].l)
        {
            ans++;
            lastday=day[i].r;
        }
    }
    cout<<ans;
}