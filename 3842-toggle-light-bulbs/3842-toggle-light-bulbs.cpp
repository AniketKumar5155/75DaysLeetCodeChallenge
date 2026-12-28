class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> cnt(101, 0);
        vector<int> ans;
        for(int i = 0; i < bulbs.size(); i++){
            cnt[bulbs[i]]++;
        }
        for(int i = 0; i < cnt.size(); i++){
            // cout << "cnt[i] = " << cnt[i] << "and cnt[i] % 2 = " << cnt[i] % 2 << endl;
            if(cnt[i] % 2 == 1) ans.push_back(i);
        }

        return ans;
    }
};