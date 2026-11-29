class Solution {
public:
    string toLowerCase(string s) {
        
        int n= s.length();

        string v= "";
        for(char ch:s){
            v+= tolower(ch);
        }

        return v;
    }
};