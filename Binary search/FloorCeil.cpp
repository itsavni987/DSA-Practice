#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x)
    {
        int n = nums.size();
        int low = 0, high = n - 1;
        int floor = -1, ceil = -1;

        // 👉 Ceil (first >= x)
        while (low <= high)
        {
            int mid = (low + high) / 2;

            if (nums[mid] >= x)
            {
                ceil = nums[mid];
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }

        // 👉 reset
        low = 0;
        high = n - 1;

        // 👉 Floor (last <= x)
        while (low <= high)
        {
            int mid = (low + high) / 2;

            if (nums[mid] <= x)
            {
                floor = nums[mid];
                low = mid + 1; // FIX ✅
            }
            else
            {
                high = mid - 1; // FIX ✅
            }
        }

        return {floor, ceil};
    }
};

int main()
{
    vector<int> nums = {3, 4, 4, 7, 8, 10};
    int x = 5;

    Solution obj;
    vector<int> ans = obj.getFloorAndCeil(nums, x);

    cout << "Floor: " << ans[0] << " Ceil: " << ans[1];

    return 0;
}