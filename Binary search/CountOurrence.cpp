#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:

    int lowerBound(vector<int>& arr, int target) {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();

        while (low <= high) {
            int mid = (low + high) / 2;

            if (arr[mid] >= target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    int upperBound(vector<int>& arr, int target) {
        int low = 0, high = arr.size() - 1;
        int ans = arr.size();

        while (low <= high) {
            int mid = (low + high) / 2;

            if (arr[mid] > target) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }

    int countOccurrences(vector<int>& arr, int target) {
        int lb = lowerBound(arr, target);
        int ub = upperBound(arr, target);

        if (lb == arr.size() || arr[lb] != target) {
            return 0;
        }

        return ub - lb;   // ✔️ correct
    }
};

int main() {
    vector<int> arr = {0, 0, 1, 1, 1, 2, 3};
    int target = 1;

    Solution obj;
    cout << obj.countOccurrences(arr, target);
}