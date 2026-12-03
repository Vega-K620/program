#include<iostream>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int n,m;
    cin>>n>>m;
    int num[20005];
    for(int i=1;i<=n*m;i++)
    cin>>num[i];

    cout<<m<<" "<<n<<"\n";
    for(int i=1;i<=m;i++)
    {
        for(int j=i;j<=n*m;j+=m)
        {
            cout<<num[j]<<" ";
        }
        cout<<"\n";
    }
    return 0;
}