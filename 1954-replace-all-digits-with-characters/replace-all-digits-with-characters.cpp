class Solution {
public:
    string replaceDigits(string s) {
        
        int n= s.length();

        // string my_str= "";
        for(int i=0;i<n;i++){
            if(!isalpha(s[i])){
                int mychar= (int)s[i-1]+s[i]-'0';
                s[i]= (char)mychar;
            }

        }

        return s;
    }
};