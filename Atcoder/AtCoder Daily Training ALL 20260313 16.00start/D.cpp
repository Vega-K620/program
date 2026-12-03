#include<bits/stdc++.h>
using namespace std;
int main()
{
    cin.tie(NULL)->sync_with_stdio(false);
    int N;
    cin>>N;
    vector<vector<int>> A(N, vector<int>(N));

    for(int i=0;i<N;++i)
    {
        for(int j=0;j<N;++j)
        {
            cin>>A[i][j];
        }
    }

    for (int i=0;i<N;++i)
    {
        bool first=true;
        for(int j=0;j<N;++j)
        {
            if (A[i][j]==1)
            {
                if(!first)cout<<" ";
                cout<<j+1;
                first=false;
            }
        }
        cout<<"\n";
    }
    return 0;
}