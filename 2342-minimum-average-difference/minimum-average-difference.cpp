class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        long long sum = accumulate(nums.begin(), nums.end(), 0LL);
        long long pref = 0;
        long long mindiff = LLONG_MAX;
        int idx = 0;

        for(int i = 0; i < n; i++) {
            pref += nums[i];
            sum -= nums[i];

            long long left = pref / (i+1);
            long long right = (i == n-1) ? 0 : sum / (n-1-i);

            long long currdiff = abs(left - right);

            if(currdiff < mindiff) {
                mindiff = currdiff;
                idx = i;
            }
        }

        return idx;
    }
};