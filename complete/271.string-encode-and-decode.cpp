/*
 * @lc app=leetcode id=271 lang=cpp
 *
 * [271] Encode and Decode Strings
 */

// @lc code=start
class Solution
{
public:
    string encode(vector<string> &strs)
    {
        string s = "";
        for (auto &str : strs)
            s += to_string(str.size()) + "$" + str;
        return s;
    }

    vector<string> decode(string s)
    {
        vector<string> decode_strs;
        int n = s.size();
        int cnt = 0;
        for (int i = 0; i < n; i++)
        {
            if (isdigit(s[i]))
                cnt = cnt * 10 + s[i] - '0';
            else if (s[i] == '$')
            {
                decode_strs.push_back(s.substr(i + 1, cnt));
                i += cnt;
                cnt = 0;
            }
        }
        return decode_strs;
    }
};

// @lc code=end
