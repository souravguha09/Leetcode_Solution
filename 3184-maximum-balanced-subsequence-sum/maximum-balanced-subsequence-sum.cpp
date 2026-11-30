class Solution {
public:
    long long maxBalancedSubsequenceSum(vector<int>& nums) {
        int maxi=*max_element(nums.begin(),nums.end());
        if(maxi<0) return maxi;
        long long ans=0;
        map<int,long long>mp;
        for(int i=0;i<nums.size();i++){
            long long curr_sum=nums[i];
            auto it=mp.upper_bound(nums[i]-i);
            if(it!=mp.begin()){
                it--;
                curr_sum+=it->second;
            }
            mp[nums[i]-i]=max<long long>(mp[nums[i]-i],curr_sum);
            it=mp.upper_bound(nums[i]-i);
            while(it!=mp.end() && it->second<=curr_sum) mp.erase(it++);
            ans=max<long long>(ans,mp[nums[i]-i]);
        }
        return ans;
    }
};