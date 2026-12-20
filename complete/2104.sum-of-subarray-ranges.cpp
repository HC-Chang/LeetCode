/*
 * @lc app=leetcode id=2104 lang=cpp
 *
 * [2104] Sum of Subarray Ranges
 */

// @lc code=start
class Solution
{
public:
    long long subArrayRanges(vector<int> &nums)
    {
        int n = nums.size();
        long long ans = 0;
        int min_val;
        int max_val;
        for (int i = 0; i < n; i++)
        {
            min_val = nums[i];
            max_val = nums[i];
            for (int j = i; j < n; j++)
            {
                min_val = min(min_val, nums[j]);
                max_val = max(max_val, nums[j]);
                ans += max_val - min_val;
            }
        }

        return ans;
    }
};
// @lc code=end

// Note: monotonic stack
