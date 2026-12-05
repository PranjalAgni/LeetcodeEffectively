// https://leetcode.com/problems/resulting-string-after-adjacent-removals/
class Solution {
public:
    string resultingString(string s) {
        int N = s.length();
        string answer = "";
        while (N >= 2) {
            
            int M = N;
            string temp = "";
            for (int idx = 1; idx < M; idx++) {
                char prev = s[idx - 1];
                char current = s[idx];

                int prevIndex = prev - 'a';
                int currentIndex = current - 'a';

                int diff = abs(prevIndex - currentIndex);

                cout << prev << " " << current << " " << diff << endl;

                if (diff == 1 || diff == 25) {
                    // we can skip this pair
                    if (temp.length() > 0) temp.pop_back();
                    idx += 1;
                } else {
                    // if we add now
                    temp += prev;
                    temp += current;
                }
            }


            answer = temp;
            if (temp == s) break;
            N = temp.length();           
        }

        return answer;
    }
};