/*
 * @lc app=leetcode id=1961 lang=cpp
 *
 * [1961] Check If String Is a Prefix of Array
 */

// @lc code=start
class Solution
{
public:
    bool isPrefixString(string s, vector<string> &words)
    {
        int idx = 0;
        while (s.size() && idx < words.size())
        {
            std::size_t found = s.find(words[idx]);
            if (found == string::npos || (found != 0))
                return false;
            else
            {
                s = s.substr(words[idx].size(), s.size() - words[idx].size());
                idx++;
            }
        }

        return s.size() == 0 ? true : false;
    }
};
// @lc code=end

// Note: two pointers