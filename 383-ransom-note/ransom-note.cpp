class Solution {
public:
    bool canConstruct(string r, string m) {
        
        int n= r.length();

        int z= m.length();

        unordered_map<char,int> a;
        unordered_map<char,int> b;

        for(char ch:r){
            a[ch]++;
        }

        for(char ch:m){
            b[ch]++;
        }

        for(auto &it:a){
            char ch= it.first;
            if(b[ch]<it.second){
                return false;
            }
        }

        return true;
    }
};