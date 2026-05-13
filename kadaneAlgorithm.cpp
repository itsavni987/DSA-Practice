#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        int sum = 0; // 0+2=2
                     // 2+3=5
        int max = nums[0];

        for (int i = 0; i < nums.size(); i++)
        {
            sum += nums[i];
            if (sum > max)
            {

                max = sum;
            }
            if (sum < 0)
            {
                sum = 0;
            }
        }
        return max;
    }
};
int main()
{
    vector<int> nums = {2, 3, 5, -2, 7, -4};

    solution obj;
    cout << "maxSubArray is :" << obj.maxSubArray(nums);
    return 0;
}
