class Solution {
public:
    int secondHighest(string s) {

        unordered_set<char> st;

        for (int i = 0; i < s.length(); i++) {
            st.insert(s[i]);
        }

        int second = -1;
        int lar = -1;

        for (auto &it : st) {
            if (it >= '0' && it <= '9') {

                int cch = it - '0';

                if (cch > lar) {
                    second = lar;
                    lar = cch;
                }
                else if (cch < lar && cch > second) {
                    second = cch;
                }
            }
        }

        return second;
    }
};