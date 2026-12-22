/*
 * @lc app=leetcode id=3545 lang=cpp
 *
 * [3545] Minimum Deletions for At Most K Distinct Characters
 */

// @lc code=start
class Solution
{
public:
    int minDeletion(string s, int k)
    {
        vector<int> v(26);
        int cnt = 0;
        for (auto &c : s)
        {
            if (++v[c - 'a'] == 1)
                ++cnt;
        }
        if (cnt < k)
            return 0;

        sort(v.begin(), v.end());
        int ans = 0;
        int n = cnt - k;
        int offset = 0;
        while (v[offset] == 0)
            ++offset;
        for (int i = 0; i < n; i++)
            ans += v[i + offset];
        return ans;
    }
};
// @lc code=end

// Note: hash table + sorting