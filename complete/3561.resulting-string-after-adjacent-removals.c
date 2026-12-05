/*
 * @lc app=leetcode id=3561 lang=c
 *
 * [3561] Resulting String After Adjacent Removals
 */

// @lc code=start
char *resultingString(char *s)
{
    int n = strlen(s);
    char *ans = malloc((n + 1) * sizeof(char));
    int idx = 0;

    while (*s)
    {
        if (idx > 0 && (abs(ans[idx - 1] - *s) == 1 || abs(ans[idx - 1] - *s) == 25))
            idx--;
        else
            ans[idx++] = *s;
        s++;
    }

    ans[idx] = '\0';
    return ans;
}
// @lc code=end

// Note: stack