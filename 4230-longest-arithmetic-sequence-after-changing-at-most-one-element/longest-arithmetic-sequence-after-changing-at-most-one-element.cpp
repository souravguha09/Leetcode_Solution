class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> pref(n, 1), suff(n, 1);

        pref[1] = 2;
        suff[n-2] = 2;

        int ans = 2;

    
        for(int i = 2; i < n; i++) {
            if(nums[i]-nums[i-1] == nums[i-1]-nums[i-2])
                pref[i] = 1 + pref[i-1];
            else
                pref[i] = 2;
        }

    
        for(int i = n-3; i >= 0; i--) {
            if(nums[i+1]-nums[i] == nums[i+2]-nums[i+1])
                suff[i] = 1 + suff[i+1];
            else
                suff[i] = 2;
        }

        for(int i = 0; i < n; i++) {

            int left = i > 0 ? pref[i-1] : 0;
            int right = i < n-1 ? suff[i+1] : 0;

            ans = max(ans, left+1);
            ans = max(ans, right+1);

            if(i > 0 && i < n-1) {

                int diff = nums[i+1] - nums[i-1];

                if(diff % 2 != 0)
                    continue;

                int d = diff / 2;

                if(i >= 2 && nums[i-1]-nums[i-2] != d)
                    left = 1;

                if(i+2 < n && nums[i+2]-nums[i+1] != d)
                    right = 1;

                ans = max(ans, left+right+1);
            }
        }

        return ans;
    }
};