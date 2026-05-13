#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution //  [0,2,3,1,4]= sum = 18
               // n*(n+1)/2 = 21
               // 21-18= 5
{
public:
    int missingNumber(vector<int> &nums)
    {
        int n = nums.size();

        int expectedSum = n * (n + 1) / 2;
        int actualSum = 0;

        for (int i = 0; i < n; i++)
        {
            actualSum += nums[i];
        }
        return expectedSum - actualSum;
    }
};
int main()
{
    vector<int> nums = {0, 2, 3, 1, 4};

    Solution obj;
    cout << "missingNumber is :" << obj.missingNumber(nums);
    return 0;
}