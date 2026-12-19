/*
 * @lc app=leetcode id=1961 lang=c
 *
 * [1961] Check If String Is a Prefix of Array
 */

// @lc code=start
bool isPrefixString(char *s, char **words, int wordsSize)
{
    int idx = 0;
    while (*s != '\0' && idx < wordsSize)
    {
        int n = strlen(words[idx]);
        if (!strncmp(s, words[idx], n))
        {
            s += n;
            idx++;
        }
        else
            return false;
    }
    return *s == '\0';
}
// @lc code=end

// Note: two pointers