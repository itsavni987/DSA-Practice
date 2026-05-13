#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;

class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        unordered_set<int> st(nums.begin(), nums.end());

        int longest = 0;

        for (int num : st)
        {
            // check if it is starting element
            if (st.find(num - 1) == st.end())
            {
                int currentNum = num;
                int count = 1;

                // check next consecutive numbers
                while (st.find(currentNum + 1) != st.end())
                {
                    currentNum++;
                    count++;
                }

                longest = max(longest, count);
            }
        }

        return longest;
    }
};

int main()
{
    vector<int> nums = {100, 4, 200, 1, 3, 2};

    Solution obj;
    cout << obj.longestConsecutive(nums);

    return 0;
}
