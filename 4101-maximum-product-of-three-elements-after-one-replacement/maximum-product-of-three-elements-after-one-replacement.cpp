class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        int n = nums.size();

        long long x = 100000;

        long long p1 = 1LL * nums[0] * nums[1];
        long long p2 = 1LL * nums[n - 1] * nums[n - 2];
        long long p3 = 1LL * nums[0] * nums[n - 1];

        long long a = x * p1;
        long long b = x * p2;
        long long c = -x * p1;
        long long d = -x * p2;
        long long e = -x * p3;

        return max({a, b, c, d, e});
    }
};