/*
 * @lc app=leetcode id=424 lang=c
 *
 * [424] Longest Repeating Character Replacement
 */

// @lc code=start
int max_val(int *arr, int arr_size)
{
    int r = arr[0];
    for (int i = 1; i < arr_size; i++)
    {
        if (arr[i] > r)
            r = arr[i];
    }
    return r;
}
int characterReplacement(char *s, int k)
{
    int count[26] = {0};

    int l = 0;
    int result = 0;
    int s_len = strlen(s);
    for (int r = 0; r < s_len; r++)
    {
        count[s[r] - 'A']++;

        while (r - l + 1 - max_val(count, 26) > k)
            count[s[l++] - 'A']--;

        result = fmax(result, r - l + 1);
    }
    return result;
}
// @lc code=end

// Note: sliding window