class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long totalSum = 0, n = nums.size();
        for(long long i = 0; i < n; i++){
            long long currMin = nums[i], currMax = nums[i];
            for(long long j = i+1; j < n; j++){
                long long currNum = nums[j];
                currMin = min(currMin, currNum);
                currMax = max(currMax, currNum);
                totalSum += currMax - currMin;
            }
        }
        return totalSum;
    }
};