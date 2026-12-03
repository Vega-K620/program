#include<bits/stdc++.h>
using namespace std;

int main()
{
    cin.tie(NULL)->sync_with_stdio(false);

    long long n;
    string s;
    cin >> n >> s;

    map<int, int> mAB, mBC, mCA;
    map<pair<int, int>, int> mABC;

    int a = 0, b = 0, c = 0;
    mAB[0]++; mBC[0]++; mCA[0]++;
    mABC[{0, 0}]++;

    for (char ch : s) {
        if (ch == 'A') a++;
        else if (ch == 'B') b++;
        else c++;

        mAB[a - b]++;
        mBC[b - c]++;
        mCA[c - a]++;
        mABC[{a - b, b - c}]++;
    }

    long long total = n * (n + 1) / 2;
    long long sAB = 0, sBC = 0, sCA = 0, sABC = 0;

    for (auto const& [val, count] : mAB) sAB += (long long)count * (count - 1) / 2;
    for (auto const& [val, count] : mBC) sBC += (long long)count * (count - 1) / 2;
    for (auto const& [val, count] : mCA) sCA += (long long)count * (count - 1) / 2;
    for (auto const& [val, count] : mABC) sABC += (long long)count * (count - 1) / 2;

    cout << total - (sAB + sBC + sCA) + 2 * sABC << endl;
    return 0;
}