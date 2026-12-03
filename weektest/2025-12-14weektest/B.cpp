#include <iostream>
#include <vector>
using namespace std;

int maxS(vector<int>& nums) 
{
    int sum = nums[0];
    int maxSum = nums[0];
    
    for(int i = 1; i < nums.size(); i++) 
    {
        sum = sum > 0 ? sum + nums[i] : nums[i];
        maxSum = max(maxSum, sum);
    }
    
    return maxSum;
}

int main() {
    int n;
    while(cin >> n) 
    {
        vector<int> nums(n);
        for(int i = 0; i < n; i++) 
        {
            cin >> nums[i];
        }
        cout << maxS(nums) << endl;
    }
    return 0;
}
