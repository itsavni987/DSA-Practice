#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int longestSubarray(vector<int> &nums, int k)
    {
        int maxLen = 0;
        for (int i = 0; i < nums.size(); i++)
        {
            int sum = 0;
            for (int j = i; j < nums.size(); j++)
            {
                sum += nums[j];
                if (sum == k)
                {
                    maxLen = max(maxLen, j - i + 1);
                }
            }
        }
        return maxLen;
    }
};
int main()
{
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k = 15;
    Solution obj;
    cout << "longestSubarray is :" << obj.longestSubarray(nums, k);
    return 0;
}
