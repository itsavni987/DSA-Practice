#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int findDuplicate(vector<int> &nums)
    {
        int low = 1;
        int high = nums.size() - 1;

        while (low < high)
        {
            int mid = (low + high) / 2;

            int count = 0;
            for (int x : nums)
            {
                if (x <= mid)
                    count++;
            }

            if (count > mid)
                high = mid;
            else
                low = mid + 1;
        }

        return low;
    }
};

int main()
{
    Solution obj;

    vector<int> nums = {1, 3, 4, 2, 2};

    cout << "Duplicate = " << obj.findDuplicate(nums);

    return 0;
}