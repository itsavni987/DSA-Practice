#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    bool searchInARotatedSortedArrayII(vector<int> &nums, int k)
    {
        int low = 0, high = nums.size() - 1;

        while (low <= high)
        {
            int mid = (low + high) / 2;
            if (nums[mid] == k)
                return true;

            // handle duplicate
            if (nums[low] == nums[mid] && nums[mid] == nums[high])
            {
                low++;
                high--;
            }
            else if (nums[low] <= nums[mid])
            {
                if (nums[low] <= k && k <= nums[mid])
                {
                    high = mid - 1;
                }
                else
                {
                    low = mid + 1;
                }
            }
            else
            {
                if (nums[mid] <= k && k <= nums[high])
                {
                    low = mid + 1;
                }
                else
                {
                    high = mid - 1;
                }
            }
        }
        return false;
    }
};
int main()
{
    vector<int> nums = {7, 8, 1, 2, 3, 3, 3, 4, 5, 6};
    int k = 3;
    Solution obj;

    cout << "Result: "
         << (obj.searchInARotatedSortedArrayII(nums, k) ? "True" : "False");
}