class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long count_l =  0;
        // int count_r = n - 1;
        long long average_left = 0;
        long long average_right ;
        vector<int>ans;
        long long mini = LLONG_MAX;
        int index = 0;
        
        long long sum = accumulate(nums.begin(), nums.end(), 0LL);

        for(int  i = 0 ; i < n  ; i++){
           count_l += nums[i];

            average_left = count_l / (i + 1);

            if(i == n - 1) {
                average_right = 0;
            }
            else {
                average_right = (sum - count_l) / (n - i - 1);
            }

           int diff = abs(average_right - average_left);

        if(diff < mini) {
            mini = diff;
            index = i;
}
        }
        
     return index;
    }
};