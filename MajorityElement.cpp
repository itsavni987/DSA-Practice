#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int majorityElement(vector<int> &nums)
    {
        int candidate = 0;
        int count = 0;

        for (int num : nums)
        {
            if (count == 0)
            {
                candidate = num;
            }
            if (num = candidate)
            {
                count++;
            }
            else
            {
                count--;
            }
        }
        return candidate;
    }
};
int main()
{
    vector<int> nums = {7, 0, 0, 1, 7, 7, 2, 7, 7};
    Solution obj;
    cout << " majorityElement is :" << obj.majorityElement(nums);
    return 0;
}
