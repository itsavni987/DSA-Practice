#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    int lowerBound(vector<int> &nums, int x)
    {
        int low = 0, high = nums.size() - 1;
        int ans = nums.size(); // default value store kara li

        while (low <= high)
        {
            int mid = (low + high) / 2;

            if (nums[mid] >= x)
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return ans;
    }
};
int main()
{
    vector<int> nums = {1, 2, 2, 3};
    int x = 2;
    Solution obj;
    cout << "lowerBound is : " << obj.lowerBound(nums, x);
}