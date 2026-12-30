#include <algorithm>
#include <climits>
#include <vector>

using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int sum = 0, minSum = INT_MIN;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
        }
        minSum = max(sum, minSum);
        for (int j = k; j < nums.size(); j++) {
            sum += nums[j];
            sum -= nums[j - k];
            minSum = max(sum, minSum);
        }
        return (double)minSum / k;
    }
};
