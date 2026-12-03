#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
//数据有点大好像不能直接循环相加
//搜了一下可以用前缀和加双指针试一下能不能过
long long Sum(vector<long long>& A, vector<long long>& B) 
{
    int n = A.size();
    int m = B.size();
    const long long K = 2026;

    //排序
    sort(A.begin(), A.end());
    sort(B.begin(), B.end());

    //B的前缀和
    //sB[j]存储B序列前j个元素的和
    vector<long long> sB(m + 1, 0);
    for (int j = 0; j < m; j++) 
    {
        sB[j + 1] = sB[j] + B[j];
    }

    long long ans = 0;
    int L = 0; //第一个 B[j] >= A[i] - 2026
    int R = 0; //第一个 B[j] > A[i] + 2026

    //遍历A,双指针LR
    for (int i = 0; i < n; i++) 
    {
        while (L < m && B[L] < A[i] - K) 
        {
            L++;
        }
        while (R < m && B[R] <= A[i] + K) 
        {
            R++;
        }
        if (L > 0) {
            ans += (long long)L * A[i] - sB[L];
        }
        if (R > L) {
            ans += (long long)(R - L) * K;
        }
        if (R < m) {
            long long sumRightB = sB[m] - sB[R];
            ans += sumRightB - (long long)(m - R) * A[i];
        }
    }

    return ans;
}


int main()
{
    int n,m;
    cin>>n;
    vector<long long> num_n(n);
    for(int i=0;i<n;i++)cin>>num_n[i];
    cin>>m;
    vector<long long> num_m(m);
    for(int i=0;i<m;i++)cin>>num_m[i];//输入AB数组
    cout<<Sum(num_n,num_m);
    return 0;
}