class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int n= nums.size();

        set<int> s;

        for(int i=0;i<n;i++){
            s.insert(nums[i]);
        }

        int idx= 0;
        int c= 0;
        for(int x:s){
            nums[idx]= x;
            c++;
            idx++;
        }

        return c;
    }
};