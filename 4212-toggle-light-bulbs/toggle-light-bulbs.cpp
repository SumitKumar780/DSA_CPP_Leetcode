class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        
        int n= bulbs.size();

        unordered_map<int,bool> m;

        for(int i=1;i<=100;i++){
            m[i]= false;
        }

        for(int i=0;i<n;i++){
            if(m[bulbs[i]]==false){
                m[bulbs[i]]= true;
            }
            
            else{
                m[bulbs[i]]= false;
            }
        }

        vector<int> ans;

        for(auto it : m) {
            if(it.second == true) {
                ans.push_back(it.first);
            }
        }

        sort(ans.begin(),ans.end());

        return ans;
    }
};