#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N,M;
    cin>>N>>M;
    vector<int> P(N);
    vector<int> C(N);
    vector<set<int>> F(N);
    
    for(int i=0;i<N;i++)
	{
        cin>>P[i]>>C[i];
        for (int j=0;j<C[i];j++)
		{
            int f;
            cin >> f;
            F[i].insert(f);
        }
    }
    
    for(int i=0;i<N;i++)
	{
        for(int j=0;j<N;j++)
		{
            if(i==j)
            continue;
            if(P[i]<P[j])
            continue;
            bool hasAllFunctions=true;
            for(int func:F[i])
			{
                if(F[j].find(func)==F[j].end())
				{
                    hasAllFunctions=false;
                    break;
                }
            }
            if(!hasAllFunctions)
            continue;
            if(P[i]>P[j])
			{
                cout<<"Yes"<<endl;
                return 0;
            }
            for(int func:F[j])
			{
                if(F[i].find(func)==F[i].end())
				{
                    cout<<"Yes"<<endl;
                    return 0;
                }
            }
        }
    }
    cout<<"No"<<endl;
    return 0;
}