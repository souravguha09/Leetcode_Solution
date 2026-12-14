typedef long long ll;
int n;
ll t[100001][2];
class Solution {
    ll solve(vector<int>&nums,int idx,bool iseven){
        if(idx>=n) return 0;
        if(t[idx][iseven]!=-1) return t[idx][iseven];
        ll skip=solve(nums,idx+1,iseven);
        ll val=nums[idx];
        if(!iseven) val=-val;
        ll take=solve(nums,idx+1,!iseven)+val;
        return t[idx][iseven]=max(take,skip);

    }
public:
    long long maxAlternatingSum(vector<int>& nums) {
        n=nums.size();
        memset(t,-1,sizeof(t));
       return solve(nums,0,1);
    }
};