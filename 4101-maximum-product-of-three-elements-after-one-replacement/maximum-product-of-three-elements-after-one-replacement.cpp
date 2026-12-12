class Solution {
public:
    long long maxProduct(vector<int>& nums) {
       long long n=nums.size();
        long long maxi=abs(nums[0]),smaxi=-1;
        for(int i=1;i<n;i++){
            if(abs(nums[i])>maxi){
                smaxi=maxi;
                maxi=abs(nums[i]);
            }else if(abs(nums[i])>smaxi) smaxi=abs(nums[i]);
        }
        return maxi*smaxi*100000;
    }
};