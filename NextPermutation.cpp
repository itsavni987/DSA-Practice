#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
class Solution
{
public:
    vector<int> rearrangeArray(vector<int> &nums)
    {
        // Your code goes here

        // step 1 separate the array  in posituve and negative
        vector<int> pos, neg;
        for (int num : nums)
        {
            if (num > 0)
                pos.push_back(num);
            else
                neg.push_back(num);
        }
        vector<int> ans;
        for (int i = 0; i < pos.size(); i++)
        {
            ans.push_back(pos[i]);
            ans.push_back(neg[i]);
        }
        return ans;
    }
};

int main()
{
    vector<int> nums = {2, 4, 5, -1, -3, -4};
    Solution obj;
    vector<int> result = obj.rearrangeArray(nums);
    for (int x : result)
    {
        cout << x << " ";
    }
    return 0;
}