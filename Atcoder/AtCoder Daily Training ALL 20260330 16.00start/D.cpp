#include<bits/stdc++.h>
using namespace std;
struct p{
    int id;
    int num;
};
bool cmp(p a,p b)
{
    return a.num>b.num;
}
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int n;
    cin>>n;
    vector<p> num(n);
    for(int i=0;i<n;i++)
    {
        cin>>num[i].num;
        num[i].id=i+1;
    }
    sort(num.begin(),num.end(),cmp);
    cout<<num[1].id<<"\n";
    return 0;
}