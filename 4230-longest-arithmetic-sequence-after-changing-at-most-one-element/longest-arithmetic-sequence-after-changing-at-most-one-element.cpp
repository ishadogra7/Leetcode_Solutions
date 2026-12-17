#include <algorithm>
#include <vector>
using namespace std;

class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 2) return n;

        // leftStreak[i] = length of arithmetic subarray ending at i with step (nums[i] - nums[i-1])
        vector<int> leftStreak(n, 1);
        leftStreak[1] = 2;
        for (int i = 2; i < n; ++i) {
            long long d1 = (long long)nums[i] - nums[i - 1];
            long long d2 = (long long)nums[i - 1] - nums[i - 2];
            leftStreak[i] = (d1 == d2) ? leftStreak[i - 1] + 1 : 2;
        }

        // rightStreak[i] = length of arithmetic subarray starting at i with step (nums[i+1] - nums[i])
        vector<int> rightStreak(n, 1);
        rightStreak[n - 2] = 2;
        for (int i = n - 3; i >= 0; --i) {
            long long d1 = (long long)nums[i + 1] - nums[i];
            long long d2 = (long long)nums[i + 2] - nums[i + 1];
            rightStreak[i] = (d1 == d2) ? rightStreak[i + 1] + 1 : 2;
        }

        int ans = 2;

        // Move 1: extend any streak by 1 using our single replacement
        for (int i = 0; i < n; ++i) {
            ans = max(ans, min(n, leftStreak[i] + 1));
            ans = max(ans, min(n, rightStreak[i] + 1));
        }

        // Move 2: bridge nums[l] and nums[r] by changing nums[mid]
        for (int mid = 1; mid < n - 1; ++mid) {
            int l = mid - 1, r = mid + 1;
            long long diff = (long long)nums[r] - nums[l];
            if (diff % 2 != 0) continue;

            long long d = diff / 2;

            int leftLen = 1;
            if (l >= 1 && (long long)nums[l] - nums[l - 1] == d) {
                leftLen = leftStreak[l];
            }

            int rightLen = 1;
            if (r + 1 < n && (long long)nums[r + 1] - nums[r] == d) {
                rightLen = rightStreak[r];
            }

            ans = max(ans, leftLen + 1 + rightLen);
        }

        return ans;
    }
};