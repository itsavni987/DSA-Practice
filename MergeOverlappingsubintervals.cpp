#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
    vector<vector<int>> mergeOverlap(vector<vector<int>> &intervals)
    {
        vector<vector<int>> result;

        // Step 1: Sort intervals
        sort(intervals.begin(), intervals.end());

        // Step 2: Add first interval
        result.push_back(intervals[0]);

        // Step 3: Traverse and merge
        for (int i = 1; i < intervals.size(); i++)
        {
            if (intervals[i][0] <= result.back()[1])
            {
                // Merge
                result.back()[1] = max(result.back()[1], intervals[i][1]);
            }
            else
            {
                // New interval
                result.push_back(intervals[i]);
            }
        }

        return result;
    }
};

int main()
{
    vector<vector<int>> intervals = {
        {1, 5},
        {3, 6},
        {8, 10},
        {15, 18}};

    Solution obj;
    vector<vector<int>> ans = obj.mergeOverlap(intervals);

    for (auto it : ans)
    {
        cout << "[" << it[0] << "," << it[1] << "] ";
    }

    return 0;
}
