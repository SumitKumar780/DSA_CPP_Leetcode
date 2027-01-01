class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        
        int n= nums.size();

        unordered_map<int,int> m;

        for(int i=0;i<n;i++){
            m[nums[i]]++;
        }

        vector<int> v;
        for(auto &it:m){
            if(m[it.first]==1){
                v.push_back(it.first);
            }
        }

        return v;

    }
};