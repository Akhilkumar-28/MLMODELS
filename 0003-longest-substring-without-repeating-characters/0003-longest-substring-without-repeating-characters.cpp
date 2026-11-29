class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, r = 0;
        vector<int> hash(256, -1); // Initialize all 256 ASCII slots to -1
        int maxLen = 0;
        
        while (r < s.size()) {
            // If character was seen and is inside the current window [l, r]
            if (hash[s[r]] != -1 && hash[s[r]] >= l) {
                l = hash[s[r]] + 1;
            }
            
            int len = r - l + 1;
            maxLen = max(maxLen, len);
            hash[s[r]] = r;
            r++;
        }
        
        return maxLen;
    }
};