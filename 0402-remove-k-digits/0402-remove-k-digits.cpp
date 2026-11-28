class Solution {
public:
    string removeKdigits(string num, int k) {
        string st;
        int n = num.size();

        for (int i = 0; i < n; i++) {
            // Remove larger digits from the left
            while (!st.empty() && k > 0
                && (st.back() - '0') > (num[i] - '0')) {
                    st.pop_back();
                    k = k - 1;
                }

            // Insert the current digit
            st.push_back(num[i]);
        }
        // Remove remaining digits from the right
        while (k > 0) {
            st.pop_back();
            k--;
        }

        if (st.empty())
            return "0";

        // Remove leading zeroe
        int i = 0;
        while(i < st.size() && st[i] == '0'){
            i++;
        }
        string ans = st.substr(i);
        return ans.empty() ? "0" : ans;
    }
};