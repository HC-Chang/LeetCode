/*
 * @lc app=leetcode id=1796 lang=c
 *
 * [1796] Second Largest Digit in a String
 */

// @lc code=start
int secondHighest(char *s)
{
    int first = -1;
    int second = -1;
    while (*s)
    {
        if (*s >= '0' && *s <= '9')
        {
            int val = (int)(*s - '0');
            if (val > first)
            {
                second = first;
                first = val;
            }
            else if (val < first && val > second)
                second = val;
        }
        s++;
    }
    return second;
}
// @lc code=end
