/*
 * @lc app=leetcode id=213 lang=cpp
 *
 * [213] House Robber II
 */

// @lc code=start
class Solution
{
public:
    int helper(int start, int cnt, vector<int> &nums)
    {
        if (cnt == 1)
            return nums[start];
        vector<int> v(cnt);
        v[0] = nums[start];
        v[1] = max(nums[start], nums[start + 1]);
        for (int i = 2; i < cnt; i++)
            v[i] = max(v[i - 1], v[i - 2] + nums[start + i]);
        return v[cnt - 1];
    }

    int rob(vector<int> &nums)
    {
        int n = nums.size();
        if (n < 2)
            return nums[0];
        return max(helper(0, n - 1, nums), helper(1, n - 1, nums));
    }
};
// @lc code=end
