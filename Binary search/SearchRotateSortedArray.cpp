#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int search(vector<int> &nums, int k)
    {
        int low = 0, high = nums.size() - 1;
        while (low <= high)
        {
            int mid = (low + high) / 2;

            if (nums[mid] == k)
                return mid;

            // left part
            if (nums[low] <= nums[mid])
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

            // right part
            else
            {
                if (nums[mid] <= k && k <= nums[high])
                {
                    low = mid = 1;
                }
                else
                {
                    high = mid - 1;
                }
            }
        }
        return -1;
    }
};
int main()
{
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    int k = 0;
    Solution obj;
    cout << "search is : " << obj.search(nums, k);
}