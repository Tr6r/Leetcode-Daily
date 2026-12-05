/*
LC 3561 - Resulting String After Adjacent Removals
Hours Effort: 00:14:55
Solution: Two pointer
Time: O(N^2), Space: O(1)
*/

class Solution {
public:
    string resultingString(string s) {
        int st = 0;
        int e = 1;
        int size = s.size();
        while (size >= 2) {
            if ((int)s[st] == (int)s[e] + 1 || (int)s[st] == (int)s[e] - 1 ||
                ((s[st] == 'a' && s[e] == 'z') ||
                 (s[st] == 'z' && s[e] == 'a'))) {
                s.erase(st, 2);
                if (st != 0) {
                    st--;
                    e--;
                }
                continue;
            }
            st++;
            e++;
            if (st == size - 1)
                break;
        }
        return s;
    }
};