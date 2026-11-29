class Solution {
   public:
    int lengthOfLongestSubstring(string s) {
        unordered_set<char> ch;
        int len = 0;
        int left = 0;
        for (int right = 0; right < s.size(); right++) {
            while (ch.find(s[right]) != ch.end()) {
                ch.erase(s[left]);
                left++;
            }
            ch.insert(s[right]);
            len = max(len, right - left + 1);
        }
        return len;
    }
};
