/*
 * @lc app=leetcode id=1796 lang=cpp
 *
 * [1796] Second Largest Digit in a String
 */

// @lc code=start
class Solution
{
public:
    int secondHighest(string s)
    {
        int first = -1;
        int second = -1;
        for (auto &c : s)
        {
            if (c >= '0' && c <= '9')
            {
                int val = static_cast<int>(c - '0');
                if (val > first)
                {
                    second = first;
                    first = val;
                }
                else if (val < first && val > second)
                    second = val;
            }
        }
        return second;
    }
};
// @lc code=end
