#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Solution
{
public:
    vector<int> leaders(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> ans;
        int maxRight = nums[n - 1];
        ans.push_back(maxRight);

        // traverse karenge right to left
        for (int i = n - 2; i > 0; i--)
        {
            if (nums[i] > maxRight)
            {
                ans.push_back(nums[i]);
                maxRight = nums[i];
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};
int main()
{
    vector<int> nums = {1, 2, 5, 3, 1, 2};
    Solution obj;
    vector<int> result = obj.leaders(nums);
    for (int x : result)
    {
        cout << x << "  ";
    }
    return 0;
}