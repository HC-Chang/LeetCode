/*
 * @lc app=leetcode id=3894 lang=c
 *
 * [3894] Traffic Signal Color
 */

// @lc code=start
char *trafficSignal(int timer)
{
    if (timer == 0)
        return "Green";
    else if (timer == 30)
        return "Orange";
    else if (timer > 30 && 90 >= timer)
        return "Red";
    return "Invalid";
}
// @lc code=end
