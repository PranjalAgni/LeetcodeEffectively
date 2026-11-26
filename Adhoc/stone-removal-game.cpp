// https://leetcode.com/problems/stone-removal-game/?envType=daily-question&envId=2026-11-26

// Time: O(N) | Space: O(1)
class Solution {
public:
    bool canAliceWin(int n) {
        int toRemove = 10;
        int turn = 1;

        while (n >= toRemove) {
            n -= toRemove;
            toRemove -= 1;
            turn += 1;
        }

        return turn % 2 == 0;
    }
};

