class Solution {
public:
    string toLowerCase(string s) {
        
        string v= "";
        for(char ch:s){

            if(ch>='A' && ch<='Z'){
                ch= ch+32;
            }
            v+= ch;
        }

        return v;
    }
};