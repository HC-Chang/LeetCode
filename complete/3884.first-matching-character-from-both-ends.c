/*
 * @lc app=leetcode id=3884 lang=c
 *
 * [3884] First Matching Character From Both Ends
 */

// @lc code=start
int firstMatchingIndex(char *s)
{
    int n = strlen(s);
    for (int i = 0; i <= n / 2; i++)
    {
        if (s[i] == s[n - 1 - i])
            return i;
    }
    return -1;
}
// @lc code=end
