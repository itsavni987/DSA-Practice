#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
class Solution
{
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums)
    {
        long long n = nums.size();

        // expext sum &sqaure sum
        long long S = (n * (n + 1)) / 2;
        long long P = (n * (n + 1) * (2 * n + 1)) / 6;

        long long sum = 0, sqSum = 0;
        for (int x : nums)
        {
            sum += x;
            sqSum += (long long)x * x;
        }

        long long val1 = S - sum;   // B-A
        long long val2 = P - sqSum; // B^2-A^2

        val2 = val2 / val1;

        long long B = (val1 + val2) / 2;
        long long A = B - val1;

        return {(int)A, (int)B};
    }
};
int main()
{
    vector<int> nums = {
        3,
        5,
        4,
        1,
        1,
    };

    Solution obj;
    vector<int> ans = obj.findMissingRepeatingNumbers(nums);

    cout << "Repeating:" << ans[0] << endl;
    cout << "Missing " << ans[1] << endl;
    return 0;
}
