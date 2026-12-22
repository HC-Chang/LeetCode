/*
 * @lc app=leetcode id=3545 lang=c
 *
 * [3545] Minimum Deletions for At Most K Distinct Characters
 */

// @lc code=start
int sort(const void *a, const void *b) { return *(int *)a > *(int *)b; }
int minDeletion(char *s, int k)
{
    int arr[26] = {};
    int cnt = 0;
    while (*s)
    {
        if (++arr[*s - 'a'] == 1)
            ++cnt;
        ++s;
    }
    if (cnt < k)
        return 0;

    qsort(arr, 26, sizeof(int), sort);
    int ans = 0;
    int n = cnt - k;
    int offset = 0;
    while (arr[offset] == 0)
        ++offset;
    for (int i = 0; i < n; i++)
        ans += arr[i + offset];
    return ans;
}
// @lc code=end

// Note: hash table + sorting