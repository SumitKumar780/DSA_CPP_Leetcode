class Solution {
public:
    int maxDepth(string s) {
        
        int n= s.length();

        stack<int> stk;
        int c= 0;
        int maxi= INT_MIN;
        for(int i=0;i<n;i++){
            char ch= s[i];

            if(ch=='('){
                stk.push(ch);
                c++;
            }

            else if(ch==')'){
                stk.pop();
                c--;
            }
            maxi= max(maxi,c);
        }

        return maxi;
    }
};