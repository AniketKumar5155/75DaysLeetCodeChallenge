class Solution {
public:
    int heightChecker(vector<int>& heights) {
        int c = 0;
        vector<int> expected(heights.size(),0);
        for(int i = 0; i < heights.size(); i++){
            expected[i] = heights[i];
        }
        sort(heights.begin(), heights.end());
        for(int i = 0; i < heights.size(); i++){
            if(heights[i] != expected[i]) c++;
        }
        return c;
    }
};