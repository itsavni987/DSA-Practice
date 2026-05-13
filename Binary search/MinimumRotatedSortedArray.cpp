#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
    int findMin(vector<int> &arr)
    {
        int low = 0, high = arr.size() - 1;

        while (low < high)
        {
            int mid = (low + high) / 2;
            if (arr[mid] > arr[high])
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }
        return arr[low];
    }
};
int main()
{
    vector<int> arr = {4, 5, 6, 7, 0, 1, 2, 3};
    Solution obj;

    cout << "findMin  is:" << obj.findMin(arr);
}