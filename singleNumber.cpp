#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    int singleNumber(vector<int> &nums)
    {
        // your code goes here
        int result = 0;
        for (int num : nums)
        {
            result ^= num;
        }
        return result;
    }
};
int main()
{
    vector<int> nums = {1, 2, 2, 3, 4, 1, 4};
    Solution obj;
    cout << "singleNumber is:" << obj.singleNumber(nums);

    return 0;
};
