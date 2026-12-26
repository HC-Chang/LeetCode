/*
 * @lc app=leetcode id=3842 lang=c
 *
 * [3842] Toggle Light Bulbs
 */

// @lc code=start
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int *toggleLightBulbs(int *bulbs, int bulbsSize, int *returnSize)
{
    int arr[101] = {};
    for (int i = 0; i < bulbsSize; i++)
        arr[bulbs[i]] = !arr[bulbs[i]];

    *returnSize = 0;
    for (int i = 1; i < 101; i++)
    {
        if (arr[i])
            bulbs[(*returnSize)++] = i;
    }
    return bulbs;
}
// @lc code=end
