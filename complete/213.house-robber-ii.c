/*
 * @lc app=leetcode id=213 lang=c
 *
 * [213] House Robber II
 */

// @lc code=start
int helper(int start, int cnt, int *nums)
{
    if (cnt == 1)
        return nums[start];
    int arr[cnt];
    arr[0] = nums[start];
    arr[1] = fmax(nums[start], nums[start + 1]);
    for (int i = 2; i < cnt; i++)
        arr[i] = fmax(arr[i - 1], arr[i - 2] + nums[start + i]);
    return arr[cnt - 1];
}

int rob(int *nums, int numsSize)
{
    if (numsSize < 2)
        return nums[0];
    return fmax(helper(0, numsSize - 1, nums), helper(1, numsSize - 1, nums));
}

// @lc code=end
