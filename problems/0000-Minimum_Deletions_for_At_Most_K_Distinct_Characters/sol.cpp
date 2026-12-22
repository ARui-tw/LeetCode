/**
 * Author: ARui<mail@arui.dev>
 * Problem: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters
 * Runtime: 0 ms (0%)
 */

class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> chars{};

        for (char c : s) {
            chars[c - 'a']++;
        }

        ranges::sort(chars, greater<int>());
        return accumulate(chars.begin() + k, chars.end(), 0);
    }
};
