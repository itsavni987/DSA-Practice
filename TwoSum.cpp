#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<int> twoSum(vector<int> &nums, int target)
    {
        for (int i = 0; i < nums.size(); i++)
        {
            for (int j = i + 1; j < nums.size(); j++)
            {
                if (nums[i] + nums[j] == target)
                {
                    return {i, j}; // correct return
                }
            }
        }
        return {};
    }
};

int main()
{
    vector<int> nums = {1, 6, 2, 10, 3};
    int target = 7;
    Solution obj;
    vector<int> ans = obj.twoSum(nums, target);
    cout << "twoSum is:";
    cout << ans[0] << " " << ans[1];

    return 0;
}