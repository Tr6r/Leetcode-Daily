/*
LC 746 - Min Cost Climbing Stairs
Hours Effort: 01:26:59
Solution: Dynamic Programming
Time: O(N), Space: O(N)
*/

class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) {
        vector<int> pd(cost.size() + 1, INT_MAX);
        pd[0] = 0;
        for (int i = 0; i < cost.size() - 1; i++) {
            if (pd[i + 1] > pd[i] + cost[i])
                pd[i + 1] = pd[i] + cost[i];
            if (i <= cost.size() - 2 && pd[i + 2] > pd[i] + cost[i + 1])
                pd[i + 2] = pd[i] + cost[i + 1];
        }
        return (pd[pd.size() - 1] > pd[pd.size() - 2]) ? pd[pd.size() - 2] : pd[pd.size() - 1];
    }
};
