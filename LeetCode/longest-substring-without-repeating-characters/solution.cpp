class Solution {
public:
    int lengthOfLongestSubstring(string s) {

        unordered_set<char> st;
        int l = 0;
        int maxLen = 0;

        for (int i = 0; i < s.length(); i++) {
            while (st.count(s[i])) {
                st.erase(s[l]);
                l++;
            }
            st.insert(s[i]);
            maxLen = max(maxLen, i - l + 1);
        }
        return maxLen;
    }
};
