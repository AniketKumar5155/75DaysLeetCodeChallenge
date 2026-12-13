class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long first = 0, second = 0, n = nums.size();
        for(long long i = 0; i < n; i++){
            long long num = abs(nums[i]);
            if(num > first){
                second = first;
                first =  num;
            }else if(num > second){
                second = num;
            }
        }
        return first*second*100000;
    }
};