// #include <bits/stdc++.h>
// using namespace std;

// class Solution
// {
// public:
//     // Function to set entire row and column to 0 if an element in the matrix is 0
//     void setZeroes(vector<vector<int>> &matrix)
//     {
//         // Get number of rows
//         int m = matrix.size();
//         // Get number of columns
//         int n = matrix[0].size();

//         // Traverse each cell of the matrix
//         for (int i = 0; i < m; i++)
//         {
//             for (int j = 0; j < n; j++)
//             {
//                 // If current cell is zero
//                 if (matrix[i][j] == 0)
//                 {
//                     // Mark all elements in this row as -1 (except existing zeros)
//                     for (int col = 0; col < n; col++)
//                     {
//                         if (matrix[i][col] != 0)
//                             matrix[i][col] = -1;
//                     }
//                     // Mark all elements in this column as -1 (except existing zeros)
//                     for (int row = 0; row < m; row++)
//                     {
//                         if (matrix[row][j] != 0)
//                             matrix[row][j] = -1;
//                     }
//                 }
//             }
//         }

//         // Second pass: replace all -1 markers with 0
//         for (int i = 0; i < m; i++)
//         {
//             for (int j = 0; j < n; j++)
//             {
//                 if (matrix[i][j] == -1)
//                     matrix[i][j] = 0;
//             }
//         }
//     }
// };

// int main()
// {
//     // Example matrix
//     vector<vector<int>> matrix = {{1, 1, 1}, {1, 0, 1}, {1, 1, 1}};

//     // Create Solution object
//     Solution sol;
//     // Call function to modify matrix
//     sol.setZeroes(matrix);

//     // Print final matrix
//     for (auto row : matrix)
//     {
//         for (auto val : row)
//         {
//             cout << val << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }
// #
;

// #include <vector>
// #include <algorithm>
// using namespace std;

// class Solution
// {
// public:
//     void nextPermutation(vector<int> &nums)
//     {

//         int n = nums.size();
//         int i = n - 2;

//         // Step 1: find break point
//         while (i >= 0 && nums[i] >= nums[i + 1])
//         {
//             i--;
//         }

//         // Step 2: swap
//         if (i >= 0)
//         {
//             int j = n - 1;
//             while (nums[j] <= nums[i])
//             {
//                 j--;
//             }
//             swap(nums[i], nums[j]);
//         }

//         // Step 3: reverse
//         reverse(nums.begin() + i + 1, nums.end());
//     }
// };

//  int main() {
//     Solution obj;

//     vector<int> nums = {1, 2, 3};

//     obj.nextPermutation(nums);

//     for(int x : nums) {
//         cout x< " ";
//     }

//     return 0;
// }
//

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