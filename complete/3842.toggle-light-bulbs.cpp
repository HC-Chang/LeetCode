/*
 * @lc app=leetcode id=3842 lang=cpp
 *
 * [3842] Toggle Light Bulbs
 */

// @lc code=start
class Solution
{
public:
    vector<int> toggleLightBulbs(vector<int> &bulbs)
    {
        vector<bool> arr(101);
        for (auto &b : bulbs)
            arr[b] = !arr[b];

        vector<int> ans;
        for (int i = 1; i < 101; i++)
        {
            if (arr[i])
                ans.push_back(i);
        }
        return ans;
    }
};
// @lc code=end
