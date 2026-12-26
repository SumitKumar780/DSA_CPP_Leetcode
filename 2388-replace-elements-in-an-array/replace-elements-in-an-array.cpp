class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {

        int n = nums.size();

        unordered_map<int, int> m;

        for(int i = 0; i < n; i++) {
            m[nums[i]] = i;
        }

        for(int i = 0; i < op.size(); i++) {

            int oldVal = op[i][0];
            int newVal = op[i][1];

            int idx = m[oldVal];

            m.erase(oldVal);

            m[newVal] = idx;
        }

        vector<int> ans(n);

        for(auto &it : m) {
            ans[it.second] = it.first;
        }

        return ans;
    }
};