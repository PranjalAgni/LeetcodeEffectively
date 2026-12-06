// https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution {
public:
    string resultingString(string s) {
        int N = s.length();
        string answer = "";
        while (N >= 2) {
            int position = -1;
            for (int idx = 1; idx < N; idx++) {
                char prev = s[idx - 1];
                char current = s[idx];

                int prevIndex = prev - 'a';
                int currentIndex = current - 'a';

                int diff = abs(prevIndex - currentIndex);

                // cout << prev << " " << current << " has diff " << diff << endl;

                if (diff == 1 || diff == 25) {
                    position = idx - 1;
                    break;
                }

            }



            if (position != -1) {
                string prefix = "";
                string suffix = "";

                if (position - 1 >= 0) {
                    prefix = s.substr(0, position);
                }


                if (position + 2 < N) {
                    suffix = s.substr(position + 2);
                }

                s = prefix + suffix;
                N = s.length();
            } else {
                break;
            }
        }

        return s;
    }
};