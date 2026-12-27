/*
 * @lc app=leetcode id=424 lang=cpp
 *
 * [424] Longest Repeating Character Replacement
 */

// @lc code=start
class Solution
{
public:
    int characterReplacement(string s, int k)
    {
        int n = s.size();
        int l = 0;
        int r = 0;
        unordered_map<char, int> hash;
        int max_freq = 0;
        int tmp = 0;
        while (r < n)
        {
            tmp = max(tmp, ++hash[s[r]]);
            while (r - l + 1 - tmp > k)
                --hash[s[l++]];
            max_freq = max(r - l + 1, max_freq);
            r++;
        }

        return max_freq;
    }
};
// @lc code=end

// Note: sliding window