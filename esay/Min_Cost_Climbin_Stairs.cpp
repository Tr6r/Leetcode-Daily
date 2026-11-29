/*
LC 746 - Min Cost Climbing Stairs
Hours Effort: 01:11:48
Solution: Dynamic Programming
Time: O(N), Space: O(1)
*/

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        int sum_min = cost[0];
        int idx_0 = 0;
        for (int i = 0; i < cost.size() - 1;) {
            if (i >= cost.size() - 1)
                break;
            int min1 = cost[i + 1];
            int min2 = 0;
            if (i == cost.size() - 2) { // two step in both
                break;
            } else if (i < cost.size() - 2) {
                min2 = cost[i + 2];
                cout << "check_min2: " << min2 << endl;
            }
            if (min1 == min2 || min1 > min2) {
                cout << "chose min2: " << min2 << endl;
                sum_min += min2;
                i += 2;
            } else {
                cout << "chose min1: " << min1 << endl;
                sum_min += min1;
                i += 1;
            }
        }
        cout << "________\n";
        int sum_min2 = cost[1];
        int idx_1 = 1;
        for (int i = 1; i < cost.size() - 1;) {
            if (i >= cost.size() - 1)
                break;
            int min1 = cost[i + 1];
            int min2 = 0;

            if (i == cost.size() - 2) { // two step in both
                break;
            } else if (i < cost.size() - 2) {
                min2 = cost[i + 2];
            }

            if (min1 == min2 || min1 > min2) {
                cout << "chose min2: " << min2 << endl;
                sum_min2 += min2;
                i += 2;
            } else {
                cout << "chose min1: " << min1 << endl;
                sum_min2 += min1;
                i += 1;
            }
        }
        cout << "sum_min: " << sum_min << endl;
        cout << "sum_min2: " << sum_min2 << endl;
        if (sum_min2 > sum_min) {
            cout << "in 1\n";
        } else {
            cout << "in 2\n";
        }
        return (sum_min2 > sum_min) ? sum_min : sum_min2;
    }
};
