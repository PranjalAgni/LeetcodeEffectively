// https://leetcode.com/problems/resulting-string-after-adjacent-removals/?envType=daily-question&envId=2026-12-05

// Time: O(N) | Space: O(N)
class Solution {
public:
    string resultingString(string s) {
        int N = s.length();
        string answer = "";
        int pos = 0;
        while (pos < N) {
            bool isValid = true;
            if (!answer.empty()) {
                // compare with last character
                char last = answer.back();
                int prev = last - 'a';
                int current = s[pos] - 'a';
                int diff = abs(prev - current);
                if (diff == 1 || diff == 25) {
                    answer.pop_back();
                    isValid = false;
                }
            }

            if (isValid) {
                answer += s[pos];
            }

            pos += 1;
        }

        return answer;
    }
};