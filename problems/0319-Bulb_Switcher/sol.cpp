/**
 * Author: ARui<mail@arui.dev>
 * Problem: https://leetcode.com/problems/bulb-switcher
 * Runtime: 0 ms (100%)
 */

class Solution {
public:
    int bulbSwitch(int n) {
        int res = 1;
        while (n >= res * res) res++;

        return res - 1;
    }
};
