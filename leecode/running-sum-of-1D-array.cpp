#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    vector<int> runningSum(vector<int> &nums)
    {
        for (int i = 1; i < nums.size(); i++) {
            nums[i] = nums[i] + nums[i - 1];
        }
        return nums;
    }
};

int main()
{
    vector<int> nums = {3, 5, 2, 7};
    Solution s;
    nums = s.runningSum(nums);
    for (int i = 0; i < nums.size(); i++) {
        cout << nums[i] << " ";
    }
    return 0;
}