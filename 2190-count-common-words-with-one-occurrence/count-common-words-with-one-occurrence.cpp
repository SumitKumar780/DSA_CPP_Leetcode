class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        
        unordered_map<string,int> m;
        unordered_map<string,int> p;

        for(string a: words1){
            m[a]++;
        }

        for(string a: words2){
            p[a]++;
        }

        int count= 0;
        for(auto &it:m){
            if((p.find(it.first)!=p.end()) && (p[it.first]==1 && m[it.first]==1)){
                count++;
            }
        }

        return count;
    }
};