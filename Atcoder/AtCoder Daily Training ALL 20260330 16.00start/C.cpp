#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<int> l;
    vector<int> r;
    for(int i=0;i<n;i++)
    {
        int num;
        char way;
        cin>>num>>way;
        if(way=='L')
        l.push_back(num);
        if(way=='R')
        r.push_back(num);
    }
    int suml=0;
    int sumr=0;
    for(int i=0;i+1<l.size();i++)
    {
        suml+=abs(l[i]-l[i+1]);
    }
    for(int i=0;i+1<r.size();i++)
    {
        sumr+=abs(r[i]-r[i+1]);
    }
    cout<<suml+sumr<<"\n";
    return 0;
}