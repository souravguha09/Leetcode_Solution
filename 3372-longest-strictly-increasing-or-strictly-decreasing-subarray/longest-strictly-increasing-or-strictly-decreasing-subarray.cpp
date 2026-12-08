class Solution {
public:
    int longestMonotonicSubarray(vector<int>& nums) {
        int ans = 1;
        int n = nums.size();
        int len = 1;
        bool inc = true;

        for (int i = 1; i < n; i++) {
            if (nums[i - 1] < nums[i]) {
                if (inc) {
                    len++;
                } else {
                    len = 2;
                    inc = true;
                }
            }
            else if (nums[i - 1] > nums[i]) {
                if (!inc) {
                    len++;
                } else {
                    len = 2;
                    inc = false;
                }
            }
            else {
                len = 1;
            }

            ans = max(ans, len);
        }

        return ans;
    }
};