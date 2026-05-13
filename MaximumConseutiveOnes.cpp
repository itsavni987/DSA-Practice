#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int findMaxConsecutiveOnes(vector<int> &nums)
    {
        int count = 0, maxCount = 0;
        for (int num : nums)
        {
            if (num == 1)
            {
                count++;
                maxCount = max(maxCount, count);
            }
            else
            {
                count = 0;
            }
        }
        return maxCount;
    }
};

int main()
{
    vector<int> nums = {1, 1, 0, 0, 1, 1, 1, 0};
    Solution obj;
    cout << "findMaxConsecutiveOnes is:" << obj.findMaxConsecutiveOnes(nums);
    return 0;
}