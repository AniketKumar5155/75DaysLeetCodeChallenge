class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if (nums.size() == 1) return 0;
        int n = nums.size();
        long long minAvgDiff = LLONG_MAX;
        long long currentMinAvgDiff = 0;
        int minIndex = 0;
        long long totalSum = 0;
        long long leftValue = 0;

        for(int n : nums){
            totalSum += n;
        }

        for (int i = 0; i < n; i++) {
            long long leftCount = i + 1;
            long long rightCount = n - i - 1;

            leftValue += nums[i];
            long long rightValue = totalSum - leftValue;

            long long leftAvg = leftValue / leftCount;
            long long rightAvg = (rightCount > 0) ? (rightValue / rightCount) : 0;
            currentMinAvgDiff = (leftAvg - rightAvg < 0) ? rightAvg - leftAvg : leftAvg - rightAvg;

            if (currentMinAvgDiff < minAvgDiff) {
                minAvgDiff = currentMinAvgDiff;
                minIndex = i;
            }
        }

        return minIndex;
    }
};