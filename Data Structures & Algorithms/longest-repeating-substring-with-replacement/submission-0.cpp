class Solution {
   public:
    int characterReplacement(string s, int k) {
        int result = 0, left = 0, maxf = 0;
        vector<int> freq(26, 0);
        for (int right = 0; right < s.size(); right++) {
            int temp = s[right] - 'A';
            freq[temp]++;
            maxf = max(maxf, freq[temp]);
            while (right - left + 1 - maxf > k) {
                freq[s[left] - 'A']--;
                left++;
            }
            result = max(result, right - left + 1);
        }
        return result;
    }
};
