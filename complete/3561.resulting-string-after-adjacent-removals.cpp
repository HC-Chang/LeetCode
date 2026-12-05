/*
 * @lc app=leetcode id=3561 lang=cpp
 *
 * [3561] Resulting String After Adjacent Removals
 */

// @lc code=start
class Solution
{
public:
    string resultingString(string s)
    {
        for (int i = 1; i < s.size(); ++i)
        {
            if (i > 0 &&
                (abs(s[i - 1] - s[i]) == 1 || abs(s[i - 1] - s[i]) == 25))
            {
                s.erase(i - 1, 2);
                i -= 2;
            }
        }

        return s;
    }
};
// @lc code=end

// Note: stack